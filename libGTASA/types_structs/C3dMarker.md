# Struct `C3dMarker`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/specialfx.h` |
| **Size** | 184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `C3dMarker::C3dMarker` |

Related class-like documentation: [`C3dMarker`](C3dMarker.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CMatrix`](CMatrix.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddMarker` | `0x7e72e0` | No | [`function doc`](../functions/C3dMarker_AddMarker_0x7e72e0.md) |
| `DeleteMarkerObject` | `0x7e7460` | No | [`function doc`](../functions/C3dMarker_DeleteMarkerObject_0x7e7460.md) |
| `Render` | `0x7e74a4` | No | [`function doc`](../functions/C3dMarker_Render_0x7e74a4.md) |
| `UpdateZCoordinate` | `0x7e776c` | No | [`function doc`](../functions/C3dMarker_UpdateZCoordinate_0x7e776c.md) |
| `IsZCoordinateUpToDate` | `0x7e7840` | No | [`function doc`](../functions/C3dMarker_IsZCoordinateUpToDate_0x7e7840.md) |
| `SetZCoordinateIfNotUpToDate` | `0x7e7878` | No | [`function doc`](../functions/C3dMarker_SetZCoordinateIfNotUpToDate_0x7e7878.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CMatrix`](CMatrix.md) |
| `struct_field` | [`RwObject`](RwObject.md) |
| `struct_field` | [`RpMaterial`](RpMaterial.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`RwRGBA`](RwRGBA.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddMarker`](../types_funcdefs/AddMarker.md) |
| `param_type` | [`DeleteMarkerObject`](../types_funcdefs/DeleteMarkerObject.md) |
| `param_type` | [`IsZCoordinateUpToDate`](../types_funcdefs/IsZCoordinateUpToDate.md) |
| `return_type` | [`PlaceMarker`](../types_funcdefs/PlaceMarker.md) |
| `return_type` | [`PlaceMarkerSet`](../types_funcdefs/PlaceMarkerSet.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`SetZCoordinateIfNotUpToDate`](../types_funcdefs/SetZCoordinateIfNotUpToDate.md) |
| `param_type` | [`UpdateZCoordinate`](../types_funcdefs/UpdateZCoordinate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_mat | CMatrix | 80 |  |  |
| 0x50 | m_pRwObject | RwObject * | 8 |  |  |
| 0x58 | m_pMaterial | RpMaterial * | 8 |  |  |
| 0x60 | m_nType | uint16 | 2 |  |  |
| 0x62 | m_bIsUsed | bool | 1 |  |  |
| 0x63 | m_bIsActive | bool | 1 |  |  |
| 0x68 | m_nIdentifier | u_native | 8 |  |  |
| 0x70 | rwColour | RwRGBA | 4 |  |  |
| 0x74 | m_nPulsePeriod | uint16 | 2 |  |  |
| 0x76 | m_nRotateRate | int16 | 2 |  |  |
| 0x78 | m_nStartTime | uint32 | 4 |  |  |
| 0x7c | m_fPulseFraction | float | 4 |  |  |
| 0x80 | m_fStdSize | float | 4 |  |  |
| 0x84 | m_fSize | float | 4 |  |  |
| 0x88 | m_fBrightness | float | 4 |  |  |
| 0x8c | m_fCameraRange | float | 4 |  |  |
| 0x90 | m_normal | CVector | 12 |  |  |
| 0x9c | m_LastMapReadX | Int16 | 2 |  |  |
| 0x9e | m_LastMapReadY | Int16 | 2 |  |  |
| 0xa0 | m_LastMapReadResultZ | float | 4 |  |  |
| 0xa4 | m_roofHeight | float | 4 |  |  |
| 0xa8 | m_lastPosition | CVector | 12 |  |  |
| 0xb4 | m_OnScreenTestTime | uint32 | 4 |  |  |
