# Type Dependency Graph

**Total types:** 16039 | **Total dependencies:** 32709

## Diagram (top 130 types by reference count)

```mermaid
flowchart LR
    int32["int32"]
    CVector["CVector"]
    CPed["CPed"]
    RwInt32["RwInt32"]
    CVehicle["CVehicle"]
    CEntity["CEntity"]
    Int32["Int32"]
    RwBool["RwBool"]
    bool8["bool8"]
    RwUInt32["RwUInt32"]
    uint32["uint32"]
    uint8["uint8"]
    uint["uint"]
    Int16["Int16"]
    RpAtomic["RpAtomic"]
    JNIEnv_conflict["JNIEnv.conflict"]
    UInt8["UInt8"]
    RwStream["RwStream"]
    Bool8["Bool8"]
    mpg123_handle["mpg123_handle"]
    UInt32["UInt32"]
    JNIEnv["JNIEnv"]
    png_structrp["png_structrp"]
    jmethodID["jmethodID"]
    ALenum["ALenum"]
    CEvent["CEvent"]
    CAnimBlendAssociation["CAnimBlendAssociation"]
    CTaskComplex["CTaskComplex"]
    png_const_structrp["png_const_structrp"]
    ALuint["ALuint"]
    RpMaterial["RpMaterial"]
    CTask["CTask"]
    RpClump["RpClump"]
    UInt16["UInt16"]
    RwTexture["RwTexture"]
    jobject_conflict["jobject.conflict"]
    CAutomobile["CAutomobile"]
    Int8["Int8"]
    RwV3d["RwV3d"]
    RwFrame["RwFrame"]
    RwMatrix["RwMatrix"]
    CCamera["CCamera"]
    RwChar["RwChar"]
    png_uint_32["png_uint_32"]
    CPhysical["CPhysical"]
    ALfloat["ALfloat"]
    jobject["jobject"]
    int16["int16"]
    RwReal["RwReal"]
    size_t["size_t"]
    RwCamera["RwCamera"]
    CAEVehicleAudioEntity["CAEVehicleAudioEntity"]
    ALCcontext["ALCcontext"]
    uint16["uint16"]
    CTaskSimple["CTaskSimple"]
    CMatrix["CMatrix"]
    j_compress_ptr["j_compress_ptr"]
    CObject["CObject"]
    int8["int8"]
    CPad["CPad"]
    GxtChar["GxtChar"]
    jclass_conflict["jclass.conflict"]
    jclass["jclass"]
    j_decompress_ptr["j_decompress_ptr"]
    CVector2D["CVector2D"]
    ALvoid["ALvoid"]
    GLfloat["GLfloat"]
    jint["jint"]
    CPathFind["CPathFind"]
    CAudioEngine["CAudioEngine"]
    CPlayerPed["CPlayerPed"]
    RwImage["RwImage"]
    png_inforp["png_inforp"]
    RwUInt8["RwUInt8"]
    ALCdevice["ALCdevice"]
    CTaskTimer["CTaskTimer"]
    CRunningScript["CRunningScript"]
    off_t["off_t"]
    jboolean["jboolean"]
    jfieldID["jfieldID"]
    ALint["ALint"]
    boolean["boolean"]
    RwRaster["RwRaster"]
    Interior_c["Interior_c"]
    RxPipeline["RxPipeline"]
    CEventHandler["CEventHandler"]
    eWeaponType["eWeaponType"]
    RpWorld["RpWorld"]
    CRect["CRect"]
    CWidget["CWidget"]
    CPedGroup["CPedGroup"]
    RpGeometry["RpGeometry"]
    WidgetPosition["WidgetPosition"]
    u_native["u_native"]
    CRGBA["CRGBA"]
    JDIMENSION["JDIMENSION"]
    CMenuManager["CMenuManager"]
    va_list["va_list"]
    RxPipelineNode["RxPipelineNode"]
    FxSystem_c["FxSystem_c"]
    CPedIntelligence["CPedIntelligence"]
    jvalue["jvalue"]
    CControllerConfigManager["CControllerConfigManager"]
    RwRGBA["RwRGBA"]
    CCam["CCam"]
    CAEAudioHardware["CAEAudioHardware"]
    ALeffect["ALeffect"]
    HIDMapping["HIDMapping"]
    CBike["CBike"]
    cVehicleParams["cVehicleParams"]
    AnimationId["AnimationId"]
    CPedAttractor["CPedAttractor"]
    SurfaceInfos_c["SurfaceInfos_c"]
    RwObject["RwObject"]
    CAESound["CAESound"]
    png_bytep["png_bytep"]
    AssocGroupId["AssocGroupId"]
    JSAMPARRAY["JSAMPARRAY"]
    jsize["jsize"]
    png_voidp["png_voidp"]
    CPtrList["CPtrList"]
    CSprite2d["CSprite2d"]
    png_const_charp["png_const_charp"]
    CNodeAddress["CNodeAddress"]
    GLenum["GLenum"]
    FILE["FILE"]
    png_const_inforp["png_const_inforp"]
    CTaskAllocator["CTaskAllocator"]
    CAEPedSpeechAudioEntity["CAEPedSpeechAudioEntity"]
    C2dEffect["C2dEffect"]
    ALeffect --> ALenum
    ALeffect --> ALuint
    C2dEffect --> CVector
    C2dEffect --> uint8
    CAEAudioHardware --> Bool8
    CAEAudioHardware --> Int8
    CAEAudioHardware --> Int32
    CAEAudioHardware --> UInt16
    CAEAudioHardware --> ALCdevice
    CAEAudioHardware --> ALCcontext
    CAEPedSpeechAudioEntity --> Bool8
    CAEPedSpeechAudioEntity --> Int16
    CAEPedSpeechAudioEntity --> CAESound
    CAESound --> Int16
    CAESound --> CEntity
    CAESound --> CVector
    CAESound --> UInt32
    CAESound --> UInt8
    CAESound --> UInt16
    CAEVehicleAudioEntity --> Int16
    CAEVehicleAudioEntity --> Bool8
    CAEVehicleAudioEntity --> Int8
    CAEVehicleAudioEntity --> UInt8
    CAEVehicleAudioEntity --> UInt32
    CAEVehicleAudioEntity --> CAESound
    CAnimBlendAssociation --> int16
    CAnimBlendAssociation --> uint16
    CAudioEngine --> Bool8
    CAudioEngine --> Int8
    CAutomobile --> CVehicle
    CAutomobile --> UInt16
    CAutomobile --> UInt32
    CAutomobile --> CVector
    CAutomobile --> CEntity
    CAutomobile --> int16
    CAutomobile --> UInt8
    CAutomobile --> FxSystem_c
    CAutomobile --> uint8
    CBike --> CVehicle
    CBike --> CMatrix
    CBike --> CVector
    CBike --> UInt16
    CBike --> uint8
    CBike --> CEntity
    CBike --> UInt8
    CCam --> Int16
    CCam --> UInt32
    CCam --> Int32
    CCam --> CVector
    CCam --> int32
    CCam --> CEntity
    CCam --> CAutomobile
    CCam --> CPed
    CCamera --> bool8
    CCamera --> Int16
    CCamera --> UInt8
    CCamera --> UInt32
    CCamera --> int32
    CCamera --> int16
    CCamera --> CVector
    CCamera --> RwCamera
    CCamera --> CEntity
    CCamera --> CMatrix
    CEntity --> RwObject
    CEntity --> uint16
    CEntity --> int16
    CEntity --> uint8
    CEntity --> CEntity
    CEntity --> int8
    CEventHandler --> CPed
    CEventHandler --> CTask
    CEventHandler --> CTaskSimple
    CMatrix --> RwMatrix
    CMatrix --> uint32
    CMenuManager --> uint8
    CMenuManager --> int32
    CMenuManager --> UInt32
    CMenuManager --> bool8
    CMenuManager --> RwInt32
    CMenuManager --> Int8
    CMenuManager --> int8
    CMenuManager --> Int32
    CMenuManager --> RwRaster
    CMenuManager --> uint32
    CNodeAddress --> UInt16
    CObject --> CPhysical
    CObject --> UInt8
    CObject --> UInt16
    CObject --> uint8
    CObject --> Int8
    CObject --> int8
    CObject --> int16
    CObject --> uint32
    CObject --> Int16
    CObject --> RwTexture
    CObject --> int32
    CPad --> Int32
    CPad --> UInt8
    CPad --> Int16
    CPad --> UInt16
    CPad --> Bool8
    CPad --> UInt32
    CPad --> int32
    CPathFind --> Int32
    CPed --> CPhysical
    CPed --> CAEPedSpeechAudioEntity
    CPed --> CPedIntelligence
    CPed --> UInt8
    CPed --> AssocGroupId
    CPed --> CVector2D
    CPed --> RpClump
    CPed --> RwFrame
    CPed --> int16
    CPed --> uint32
    CPed --> UInt32
    CPed --> CVector
    CPed --> CEntity
    CPed --> CVehicle
    CPed --> int32
    CPed --> eWeaponType
    CPed --> int8
    CPed --> uint8
    CPed --> Int32
    CPed --> UInt16
    CPed --> uint16
    CPed --> Int16
    CPedAttractor --> C2dEffect
    CPedAttractor --> CEntity
    CPedAttractor --> CVector
    CPedGroup --> CPed
    CPedGroup --> bool8
    CPedGroup --> int8
    CPedIntelligence --> CPed
    CPedIntelligence --> CEventHandler
    CPedIntelligence --> int8
    CPedIntelligence --> uint8
    CPedIntelligence --> uint32
    CPedIntelligence --> CVector
    CPhysical --> CEntity
    CPhysical --> UInt32
    CPhysical --> CVector
    CPhysical --> uint8
    CPhysical --> UInt8
    CPhysical --> uint16
    CPlayerPed --> CPed
    CRGBA --> RwRGBA
    CRunningScript --> CRunningScript
    CRunningScript --> UInt8
    CRunningScript --> UInt16
    CRunningScript --> Bool8
    CRunningScript --> Int8
    CRunningScript --> UInt32
    CRunningScript --> Int32
    CSprite2d --> RwTexture
    CTask --> CTask
    CTaskComplex --> CTask
    CTaskSimple --> CTask
    CTaskTimer --> uint8
    CVector --> RwV3d
    CVehicle --> CPhysical
    CVehicle --> CAEVehicleAudioEntity
    CVehicle --> uint32
    CVehicle --> UInt32
    CVehicle --> uint8
    CVehicle --> int8
    CVehicle --> UInt16
    CVehicle --> CPed
    CVehicle --> CEntity
    CVehicle --> UInt8
    CVehicle --> Int16
    CVehicle --> CVehicle
    CVehicle --> FxSystem_c
    CVehicle --> RwTexture
    CVehicle --> int32
    cVehicleParams --> Int32
    cVehicleParams --> int32
    cVehicleParams --> Bool8
    cVehicleParams --> CVehicle
    cVehicleParams --> UInt32
    cVehicleParams --> Int16
    cVehicleParams --> UInt8
    CWidget --> HIDMapping
    CWidget --> CSprite2d
    CWidget --> CRect
    CWidget --> CRGBA
    CWidget --> uint
    FxSystem_c --> RwMatrix
    FxSystem_c --> CEntity
    FxSystem_c --> int8
    FxSystem_c --> bool8
    FxSystem_c --> uint16
    FxSystem_c --> RwV3d
    Interior_c --> int32
    Interior_c --> RwMatrix
    Interior_c --> CNodeAddress
    Interior_c --> RwV3d
    Interior_c --> int8
    RpAtomic --> RpGeometry
    RpAtomic --> RpClump
    RpAtomic --> RxPipeline
    RpClump --> RwObject
    RpGeometry --> RwObject
    RpGeometry --> RwUInt32
    RpGeometry --> RwInt32
    RpGeometry --> RwRGBA
    RpGeometry --> u_native
    RpMaterial --> RwTexture
    RpMaterial --> RwRGBA
    RpMaterial --> RxPipeline
    RpWorld --> RwObject
    RpWorld --> RwUInt32
    RpWorld --> RwInt32
    RpWorld --> RwV3d
    RpWorld --> RxPipeline
    RwCamera --> RwMatrix
    RwCamera --> RwRaster
    RwCamera --> RwReal
    RwFrame --> RwObject
    RwFrame --> RwMatrix
    RwFrame --> RwFrame
    RwImage --> RwInt32
    RwImage --> RwUInt8
    RwImage --> RwRGBA
    RwObject --> RwUInt8
    RwRaster --> RwRaster
    RwRaster --> RwUInt8
    RwRaster --> RwInt32
    RwStream --> RwInt32
    RwStream --> RwBool
    RwTexture --> RwRaster
    RwTexture --> RwUInt32
    RwTexture --> RwInt32
    RwV3d --> RwReal
    RxPipeline --> RwBool
    RxPipeline --> RwUInt32
    RxPipeline --> RxPipelineNode
    RxPipelineNode --> RwUInt32
    ALuint --> uint
    GLenum --> uint
    JDIMENSION --> uint
    uint --> uint
    CAEAudioHardware --> CAEAudioHardware
    CAEPedSpeechAudioEntity --> CAEPedSpeechAudioEntity
    CAESound --> CAESound
    CAESound --> Int16
    CAESound --> CVector
    CAESound --> UInt8
    CAESound --> UInt16
    CAEVehicleAudioEntity --> CAEVehicleAudioEntity
    CAnimBlendAssociation --> CAnimBlendAssociation
    CAutomobile --> CAutomobile
    CAutomobile --> UInt8
    CBike --> CBike
    CBike --> UInt8
    CCamera --> CCamera
    CEntity --> CEntity
    CEvent --> CEvent
    CEventHandler --> CEventHandler
    CEventHandler --> CPed
    CMatrix --> CMatrix
    CMenuManager --> CMenuManager
    CObject --> CObject
    CPed --> CPed
    CPed --> uint32
    CPedAttractor --> CPedAttractor
    CPedAttractor --> C2dEffect
    CPedAttractor --> CEntity
    CPedGroup --> CPedGroup
    CPedIntelligence --> CPedIntelligence
    CPedIntelligence --> CPed
    CPhysical --> CPhysical
    CPlayerPed --> CPlayerPed
    CPlayerPed --> int32
    CRGBA --> CRGBA
    CRGBA --> UInt8
    CSprite2d --> CSprite2d
    CTask --> CTask
    CTaskComplex --> CTaskComplex
    CTaskSimple --> CTaskSimple
    CVehicle --> CVehicle
    CVehicle --> UInt8
    CWidget --> CWidget
    CWidget --> WidgetPosition
    CWidget --> uint
    CWidget --> HIDMapping
    FxSystem_c --> FxSystem_c
    Interior_c --> Interior_c
    SurfaceInfos_c --> SurfaceInfos_c
    jvalue --> jboolean
    jvalue --> jint
    jvalue --> jobject
```

## Most Referenced Types

| Type | Referenced By (count) |
| --- | --- |
| `int32` | 929 |
| `CVector` | 920 |
| `CPed` | 887 |
| `RwInt32` | 675 |
| `CVehicle` | 600 |
| `CEntity` | 559 |
| `Int32` | 526 |
| `RwBool` | 433 |
| `bool8` | 409 |
| `RwUInt32` | 321 |
| `uint32` | 309 |
| `uint8` | 306 |
| `uint` | 283 |
| `Int16` | 277 |
| `RpAtomic` | 256 |
| `JNIEnv.conflict` | 240 |
| `UInt8` | 236 |
| `RwStream` | 236 |
| `Bool8` | 230 |
| `mpg123_handle` | 220 |
| `UInt32` | 210 |
| `JNIEnv` | 208 |
| `png_structrp` | 194 |
| `jmethodID` | 194 |
| `ALenum` | 190 |
| `CEvent` | 160 |
| `CAnimBlendAssociation` | 158 |
| `CTaskComplex` | 155 |
| `png_const_structrp` | 154 |
| `ALuint` | 153 |
| `RpMaterial` | 150 |
| `CTask` | 150 |
| `RpClump` | 149 |
| `UInt16` | 148 |
| `RwTexture` | 146 |
| `jobject.conflict` | 145 |
| `CAutomobile` | 145 |
| `Int8` | 137 |
| `RwV3d` | 136 |
| `RwFrame` | 132 |
| `RwMatrix` | 129 |
| `CCamera` | 125 |
| `RwChar` | 125 |
| `png_uint_32` | 122 |
| `CPhysical` | 121 |
| `ALfloat` | 120 |
| `jobject` | 112 |
| `int16` | 111 |
| `RwReal` | 110 |
| `size_t` | 109 |
