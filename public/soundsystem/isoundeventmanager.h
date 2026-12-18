#ifndef ISOUNDEVENTMANAGER_H
#define ISOUNDEVENTMANAGER_H

#ifdef _WIN32
#pragma once
#endif

#include <tier0/platform.h>
#include <tier0/utlstring.h>
#include <tier0/utlstringtoken.h>
#include <tier0/utlvector.h>
#include <resourcefile/resourcetype.h>

class CSoundEvent;
class CSosFieldData;
class KeyValues;
class KeyValues3;

// Soundevent database of the sound system. It is the second base of ISoundOpSystem,
// reach it by upcasting an ISoundOpSystem pointer.
// Soundevents and soundevent stacks are identified by the hash of their lowercase name.
abstract_class ISoundEventManager
{
public:
	virtual uint32 unk001( const char *pName, bool bUnk ) = 0;
	virtual bool IsValidSoundEvent( uint32 nSoundEventHash ) = 0;
	// Returns nullptr for an unknown soundevent.
	virtual const char *GetSoundEventName( uint32 nSoundEventHash ) = 0;
	virtual bool unk101( const char *pName ) = 0;

	virtual CSoundEvent *GetSoundEvent( uint32 nSoundEventHash, bool bLogIfMissing ) = 0;
	virtual CSoundEvent *GetSoundEvent( const char *pName ) = 0;

	virtual ResourceHandle_t unk201( const char *pName ) = 0;
	virtual bool unk202( const char *pName ) = 0;
	virtual void unk203( CUtlVector<const char *> *pOut ) = 0;
	virtual void unk203( CUtlVector<CUtlString> *pOut ) = 0;
	virtual void unk204( CUtlVector<const char *> *pOut, ResourceHandle_t hResource ) = 0;
	virtual void unk205( const char *pFilter, CUtlVector<CUtlString> *pOut ) = 0;
	virtual void unk206( const char **pUnk, void *pUnk2, CUtlVector<const char *> *pNames ) = 0;
	virtual void unk207( CSoundEvent *pSoundEvent ) = 0;
	virtual bool unk208( const char *pName ) = 0;
	virtual void unk209() = 0;

	virtual uint32 GetSoundEventStackHash( uint32 nSoundEventHash ) = 0;
	virtual uint32 GetSoundEventStackHash( const char *pName ) = 0;
	virtual void GetSoundEventStackName( uint32 nSoundEventHash, CUtlString *pOut ) = 0;

	virtual void *unk301( uint32 nSoundEventHash ) = 0;
	virtual bool unk302( uint32 nSoundEventHash ) = 0;

	virtual uint32 GetSoundEventDefinitionBaseHash( uint32 nSoundEventHash, int nIndex ) = 0;
	virtual uint32 GetSoundEventDefinitionBaseHash( const char *pName, int nIndex ) = 0;
	virtual void GetSoundEventDefinitionBaseName( uint32 nSoundEventHash, CUtlString *pOut, int nIndex ) = 0;
	virtual void GetSoundEventDefinitionBaseField( uint32 nSoundEventHash, CUtlString *pOut, int nIndex ) = 0;
	virtual int GetSoundEventDefinitionBaseCount( uint32 nSoundEventHash ) = 0;
	virtual int GetSoundEventDefinitionBaseCount( const char *pName ) = 0;

	virtual bool unk401( const char *pName ) = 0;
	virtual void *unk402( uint32 nSoundEventHash ) = 0;
	virtual void *unk402( const char *pName ) = 0;
	// Returns -1.0 for an unknown soundevent and 0.0 when the soundevent has no vsnd_duration.
	virtual float GetSoundDuration( const char *pName ) = 0;
	virtual float GetSoundDuration( uint32 nSoundEventHash ) = 0;
	virtual const char *unk501( const char *pName, bool bUnk ) = 0;
	virtual void unk502( const char *pName, CUtlVector<CUtlString> *pOut, bool bUnk ) = 0;
	virtual void unk503( uint32 nSoundEventHash, int16 nUnk ) = 0;
	virtual void unk503( const char *pName, int16 nUnk ) = 0;

	// AMNOTE: bUnk3 is ignored.
	virtual bool AddSoundEvent( const char *pName, KeyValues3 *pKeyValues3, ResourceHandle_t hResource, bool bUnk, bool bUnk2, bool bUnk3 ) = 0;

	virtual bool unk601( KeyValues3 *pKeyValues3, ResourceHandle_t hResource ) = 0;
	virtual void unk602() = 0;
	virtual bool unk603( const char *pName, const char *pBaseName, ResourceHandle_t hResource ) = 0;

	virtual bool AddNewSoundEvent( const char *pName, ResourceHandle_t hResource ) = 0;

	virtual bool unk701( const char *pName, const char *pStackName ) = 0;
	virtual bool unk702( const char *pName, const char *pFieldName, const CSosFieldData &data ) = 0;
	virtual bool unk703( const char *pName, const char *pKey, const char *pValue ) = 0;
	virtual bool unk704( CSoundEvent *pSoundEvent, CUtlStringToken nFieldToken, int nElement ) = 0;
	virtual bool unk704( const char *pName, const char *pFieldName, int nElement ) = 0;

	virtual bool SetSoundEventDefinitionField( CSoundEvent *pSoundEvent, CUtlStringToken nFieldToken, const CSosFieldData &data, int nElement ) = 0;

	// AMNOTE: nUnk2 is ignored.
	virtual bool unk801( CSoundEvent *pSoundEvent, CUtlStringToken nFieldToken, int nUnk, int nUnk2 ) = 0;
	// AMNOTE: bUnk is ignored.
	virtual int unk802( uint32 nSoundEventHash, CUtlStringToken nFieldToken, bool *pUnk, bool bUnk ) = 0;
	virtual int unk803( uint32 nSoundEventHash, CUtlStringToken nFieldToken, bool bUnk ) = 0;
	virtual bool unk804( uint32 nSoundEventHash, CUtlStringToken nFieldToken, float **ppOut, int nElement, bool bUnk ) = 0;
	virtual bool unk804( uint32 nSoundEventHash, CUtlStringToken nFieldToken, CUtlString *pOut, int nElement, bool bUnk ) = 0;
	virtual bool unk804( uint32 nSoundEventHash, CUtlStringToken nFieldToken, void *pOut, int nElement, bool bUnk ) = 0;
	virtual void unk805() = 0;
	virtual void unk806() = 0;
	virtual void unk807() = 0;
	virtual bool unk808( KeyValues *pKeyValues, KeyValues3 *pKeyValues3 ) = 0;
	virtual void unk809( const char *pName, const char *pOtherName ) = 0;
	virtual bool unk8010( uint32 nSoundEventHash, CUtlString *pOut ) = 0;
	virtual void unk8011() = 0;
	virtual void unk8012() = 0;
	virtual bool unk8013( const char *pName, const char *pKey, CUtlString *pValue ) = 0;
	virtual bool unk8014( const char *pName, CUtlVector<CUtlString> *pOut, float *pUnk ) = 0;
};

#endif // ISOUNDEVENTMANAGER_H
