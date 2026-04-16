# Struct `_JNIEnv`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/jni.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `_JNIEnv::_JNIEnv` |

Related class-like documentation: [`_JNIEnv`](JNIEnv.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CallIntMethod` | `0x31ab00` | No | [`function doc`](../functions/JNIEnv_CallIntMethod_0x31ab00.md) |
| `CallStaticObjectMethod` | `0x31b1d0` | No | [`function doc`](../functions/JNIEnv_CallStaticObjectMethod_0x31b1d0.md) |
| `CallObjectMethod` | `0x31b2f0` | No | [`function doc`](../functions/JNIEnv_CallObjectMethod_0x31b2f0.md) |
| `NewObject` | `0x31cd30` | No | [`function doc`](../functions/JNIEnv_NewObject_0x31cd30.md) |
| `CallVoidMethod` | `0x323610` | No | [`function doc`](../functions/JNIEnv_CallVoidMethod_0x323610.md) |
| `CallFloatMethod` | `0x3237f0` | No | [`function doc`](../functions/JNIEnv_CallFloatMethod_0x3237f0.md) |
| `CallBooleanMethod` | `0x326a70` | No | [`function doc`](../functions/JNIEnv_CallBooleanMethod_0x326a70.md) |
| `CallVoidMethod` | `0x4366ac` | No | [`function doc`](../functions/JNIEnv_CallVoidMethod_0x4366ac.md) |
| `CallBooleanMethod` | `0x436728` | No | [`function doc`](../functions/JNIEnv_CallBooleanMethod_0x436728.md) |
| `CallIntMethod` | `0x4367b0` | No | [`function doc`](../functions/JNIEnv_CallIntMethod_0x4367b0.md) |
| `CallObjectMethod` | `0x436ff8` | No | [`function doc`](../functions/JNIEnv_CallObjectMethod_0x436ff8.md) |
| `CallStaticObjectMethod` | `0x437074` | No | [`function doc`](../functions/JNIEnv_CallStaticObjectMethod_0x437074.md) |
| `CallFloatMethod` | `0x4370f0` | No | [`function doc`](../functions/JNIEnv_CallFloatMethod_0x4370f0.md) |
| `NewObject` | `0x43716c` | No | [`function doc`](../functions/JNIEnv_NewObject_0x43716c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`JNINativeInterface.conflict`](JNINativeInterface.conflict.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`JNIEnv.conflict`](../types_typedefs/JNIEnv.conflict.md) |
| `param_type` | [`CallBooleanMethod`](../types_funcdefs/CallBooleanMethod.md) |
| `param_type` | [`CallFloatMethod`](../types_funcdefs/CallFloatMethod.md) |
| `param_type` | [`CallIntMethod`](../types_funcdefs/CallIntMethod.md) |
| `param_type` | [`CallObjectMethod`](../types_funcdefs/CallObjectMethod.md) |
| `param_type` | [`CallStaticObjectMethod`](../types_funcdefs/CallStaticObjectMethod.md) |
| `param_type` | [`CallVoidMethod`](../types_funcdefs/CallVoidMethod.md) |
| `param_type` | [`NewObject`](../types_funcdefs/NewObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | functions | JNINativeInterface.conflict * | 8 |  |  |
