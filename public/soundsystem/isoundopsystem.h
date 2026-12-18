#ifndef ISOUNDOPSYSTEM_H
#define ISOUNDOPSYSTEM_H

#ifdef _WIN32
#pragma once
#endif

#include <appframework/iappsystem.h>
#include <tier0/utlstringtoken.h>
#include <tier0/utlsymbol.h>
#include <tier0/utlvector.h>

#include <soundsystem/isoundeventmanager.h>

class CSosOperatorStack;

// Identifies a running soundevent or soundevent stack.
class SoundEventGuid_t
{
public:
	SoundEventGuid_t( uint32 nGuid = 0 ) : m_unk001( nGuid ) {}

	uint32 GetValue() const { return m_unk001; }

private:
	uint32 m_unk001;
};

// void * parameters and return values point to structures that are not declared here.
abstract_class ISoundOpSystem : public IAppSystem, public ISoundEventManager
{
public:
	virtual SoundEventGuid_t StartSoundEvent( const char *pName, int nUnk, bool bUnk ) = 0;
	virtual SoundEventGuid_t StartSoundEvent( const char *pName, void *pInfo ) = 0;
	virtual SoundEventGuid_t StartSoundEvent( void *pInfo ) = 0;
	virtual SoundEventGuid_t StartStack( const char *pName, int nUnk, bool bUnk ) = 0;

	virtual void unk1101( SoundEventGuid_t guid ) = 0;
	virtual bool unk1102( SoundEventGuid_t guid ) = 0;
	virtual bool unk1102( uint32 nSoundEventHash, int nUnk ) = 0;
	virtual bool unk1102( const char *pName, int nUnk ) = 0;
	virtual bool unk1103( SoundEventGuid_t guid ) = 0;
	virtual void unk1104( bool bUnk ) = 0;
	virtual void unk1105( bool bUnk ) = 0;
	virtual bool unk1106( SoundEventGuid_t guid ) = 0;
	virtual bool unk1107( uint32 nSoundEventHash, int nUnk ) = 0;
	virtual bool unk1107( const char *pName, int nUnk ) = 0;
	virtual void unk1108( uint8 nUnk, uint8 nUnk2 ) = 0;
	virtual bool unk1109( SoundEventGuid_t guid ) = 0;
	virtual bool unk1110( uint32 nSoundEventHash, int nUnk ) = 0;
	virtual bool unk1110( const char *pName, int nUnk ) = 0;
	virtual void unk1111() = 0;
	virtual CSosOperatorStack *unk1112( uint32 nStackHash ) = 0;
	virtual void *unk1113( uint32 nStackHash ) = 0;
	virtual bool unk1114( SoundEventGuid_t guid, CUtlStringToken nFieldToken, const CSosFieldData &data, int16 nUnk ) = 0;
	virtual bool unk1115( SoundEventGuid_t guid, const void *pFields, int nCount ) = 0;
	virtual bool unk1116( SoundEventGuid_t guid, const char *pFieldName, const CSosFieldData &data, int16 nUnk ) = 0;
	virtual bool unk1117( uint32 nStackHash, CUtlStringToken nFieldToken, const CSosFieldData &data, int16 nUnk ) = 0;
	virtual bool unk1118( uint32 nStackHash, const void *pFields, int nCount ) = 0;
	virtual bool unk1117( const char *pStackName, const char *pPrefix, const char *pFieldName, const CSosFieldData &data, int16 nUnk ) = 0;
	virtual bool unk1119( const char *pStackName, const char *pFieldName, const CSosFieldData &data, int16 nUnk ) = 0;
	virtual bool unk1120( const uint32 *pStackAndField, CSosFieldData *pData, int16 nElement ) = 0;
	virtual bool unk1120( uint32 nStackHash, CUtlStringToken nFieldToken, CSosFieldData *pData, int16 nElement ) = 0;
	virtual bool unk1120( const char *pStackName, const char *pPrefix, const char *pFieldName, CSosFieldData *pData, int16 nElement ) = 0;
	virtual bool unk1121( const char *pStackName, const char *pFieldName, CSosFieldData *pData, int16 nElement ) = 0;
	virtual uint8 unk1122( const char *pStackName, const char *pPrefix, const char *pFieldName ) = 0;
	virtual CUtlStringToken unk1123( const char *pPrefix, const char *pFieldName ) = 0;
	virtual CUtlStringToken unk1124( const char *pFieldName ) = 0;
	virtual uint32 unk1125( const char *pStackName ) = 0;
	virtual int unk1126( SoundEventGuid_t guid ) = 0;
	virtual bool unk1127( SoundEventGuid_t guid ) = 0;
	virtual bool unk1128( SoundEventGuid_t guid ) = 0;
	virtual float unk1129( SoundEventGuid_t guid ) = 0;
	virtual float unk1130( SoundEventGuid_t guid ) = 0;
	virtual float unk1131( SoundEventGuid_t guid ) = 0;
	virtual void unk1132( const char *pName, CUtlVector<const char *> *pOut ) = 0;
	virtual bool unk1133( uint32 nStackHash, CUtlStringToken nFieldToken, const CSosFieldData &data, int *pCount ) = 0;
	virtual bool unk1133( uint32 nStackHash, const char *pPrefix, const char *pFieldName, const CSosFieldData &data, int *pCount ) = 0;
	virtual uint32 unk1134( uint8 nType ) = 0;
	virtual int unk1135( uint8 nType ) = 0;
	virtual int unk1136( uint8 nType ) = 0;
	virtual CSosFieldData *unk1137( KeyValues3 *pKeyValues3 ) = 0;
	virtual CSosFieldData *unk1138( uint32 nSoundEventHash, const char *pFieldName, const char *pValue ) = 0;
	virtual CSosFieldData *unk1138( const char *pName, const char *pFieldName, const char *pValue ) = 0;
	virtual CSosFieldData *unk1139( uint8 nType, const void *pData ) = 0;
	virtual UtlSymId_t unk1140( const char *pString ) = 0;
	virtual UtlSymId_t unk1141( const char *pString ) = 0;
	virtual const char *unk1142( UtlSymId_t nSymbol ) = 0;
	virtual bool unk1143( uint32 nStackHash ) = 0;
	virtual uint16 unk1144() = 0;
	virtual const char *unk1145( SoundEventGuid_t guid ) = 0;
	virtual int unk1146( void *pUnk, uint8 *pUnk2, int nUnk, int nUnk2, void *pUnk3 ) = 0;
	virtual const char *unk1147( int8 nIndex ) = 0;
	virtual void unk1148( CUtlVector<SoundEventGuid_t> *pOut ) = 0;
	virtual bool unk1149() = 0;
	virtual void unk1150( bool bUnk ) = 0;
	virtual void *unk1151( uint32 nUnk ) = 0;
	virtual void unk1152( SoundEventGuid_t guid ) = 0;
	virtual uint32 unk1153( const char *pString ) = 0;
	virtual bool unk1154( KeyValues *pKeyValues, KeyValues3 *pKeyValues3 ) = 0;
	virtual bool unk1155( KeyValues3 *pKeyValues3, KeyValues *pKeyValues ) = 0;
	virtual void unk1156( uint32 nStackHash, KeyValues3 *pKeyValues3 ) = 0;
	virtual void unk1157( uint32 nStackHash, KeyValues3 *pKeyValues3 ) = 0;
	virtual void unk1158( void *pUnk ) = 0;
	virtual void unk1159( void *pUnk ) = 0;
	virtual const char *unk1160( SoundEventGuid_t guid, CUtlStringToken nFieldToken ) = 0;
	virtual const char *unk1160( uint32 nStackHash, CUtlStringToken nFieldToken ) = 0;
	virtual const char *unk1161( uint32 nStackHash ) = 0;
	virtual SoundEventGuid_t unk1162( SoundEventGuid_t guid ) = 0;
	virtual bool unk1163( SoundEventGuid_t guid, CUtlStringToken nFieldToken, CSosFieldData *pData, int16 nElement ) = 0;
	virtual bool unk1164( SoundEventGuid_t guid, const char *pFieldName, CSosFieldData *pData, int16 nElement ) = 0;
	virtual uint16 unk1165( SoundEventGuid_t guid ) = 0;
	virtual int8 unk1166( SoundEventGuid_t guid ) = 0;
	virtual CUtlStringToken unk1167( SoundEventGuid_t guid ) = 0;
	virtual CUtlStringToken unk1168( SoundEventGuid_t guid ) = 0;
	virtual CUtlStringToken unk1169( SoundEventGuid_t guid ) = 0;
	virtual uint32 unk1170( uint32 **ppUnk ) = 0;
	virtual const char *unk1171( void *pUnk, int nIndex ) = 0;
	virtual void unk1172( const char *pName, CUtlVector<const char *> *pOut, uint8 nType ) = 0;
	virtual void unk1173( int nUnk ) = 0;
	virtual void unk1174() = 0;
	virtual void unk1175() = 0;
	virtual void ParseStackKV3ForErrors( KeyValues3 *pKeyValues3, void *pUnk ) = 0;
};

#endif // ISOUNDOPSYSTEM_H
