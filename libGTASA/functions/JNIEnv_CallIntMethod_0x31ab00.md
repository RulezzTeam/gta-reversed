# Function: `CallIntMethod`

> **Qualified Name:** `_JNIEnv::CallIntMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ab00` |
| **Signature** | `jint CallIntMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `typedef jint int32_t` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ab00` .. `0x31ab0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ab00
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jint CallIntMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallIntMethod @ 0x4367b0 | _JNIEnv
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

jint __thiscall _JNIEnv::CallIntMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  jint jVar1;
  
  jVar1 = CallIntMethod(this,obj,methodID);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ab0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4367b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ab0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31ab0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| obj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | _JNIEnv * | 1 |
| obj | typedef jobject.conflict _jobject * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ab00 | — |
| stmt_0 | StmtNode | call | 0x31ab0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4367b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31ab0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31ab0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ab0c | (register, 0x4000, 4) = (ram, 0x4367b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x4367b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ab0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31ab0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab00\n0x31ab0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ab00 | 0x31ab0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ab00\n0x31ab0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ab00 | 0x31ab0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | _JNIEnv * |
| parameter | obj | typedef jobject.conflict _jobject * |
| parameter | methodID | typedef jmethodID _jmethodID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4367b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CallIntMethod["CallIntMethod"]
    AND_SystemInitialize_caller["AND_SystemInitialize"]
    AND_SystemInitialize_caller --> CallIntMethod
    AND_IsMoviePlaying_caller["AND_IsMoviePlaying"]
    AND_IsMoviePlaying_caller --> CallIntMethod
    WarGamepad_GetGamepadType_caller["WarGamepad_GetGamepadType"]
    WarGamepad_GetGamepadType_caller --> CallIntMethod
    OS_GamepadTouchpad_caller["OS_GamepadTouchpad"]
    OS_GamepadTouchpad_caller --> CallIntMethod
    OS_LanguageUserSelected_caller["OS_LanguageUserSelected"]
    OS_LanguageUserSelected_caller --> CallIntMethod
    NVEventGetOrientation_caller["NVEventGetOrientation"]
    NVEventGetOrientation_caller --> CallIntMethod
    WarGamepad_GetGamepadButtons_caller["WarGamepad_GetGamepadButtons"]
    WarGamepad_GetGamepadButtons_caller --> CallIntMethod
    OS_GetDeviceInfo_caller["OS_GetDeviceInfo"]
    OS_GetDeviceInfo_caller --> CallIntMethod
    OS_ServiceGetAdState_caller["OS_ServiceGetAdState"]
    OS_ServiceGetAdState_caller --> CallIntMethod
    AND_GetSpecialBuildType_caller["AND_GetSpecialBuildType"]
    AND_GetSpecialBuildType_caller --> CallIntMethod
    AND_GamepadUpdate_caller["AND_GamepadUpdate"]
    AND_GamepadUpdate_caller --> CallIntMethod
    AND_GetDeviceInfo_caller["AND_GetDeviceInfo"]
    AND_GetDeviceInfo_caller --> CallIntMethod
    AND_DeviceType_caller["AND_DeviceType"]
    AND_DeviceType_caller --> CallIntMethod
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> CallIntMethod
    OS_ServiceAppCommandValue_caller["OS_ServiceAppCommandValue"]
    OS_ServiceAppCommandValue_caller --> CallIntMethod
    OS_MovieIsPlaying_caller["OS_MovieIsPlaying"]
    OS_MovieIsPlaying_caller --> CallIntMethod
    WarGamepad_GetGamepadTrack_caller["WarGamepad_GetGamepadTrack"]
    WarGamepad_GetGamepadTrack_caller --> CallIntMethod
    AND_DeviceLocale_caller["AND_DeviceLocale"]
    AND_DeviceLocale_caller --> CallIntMethod
    OS_SystemMemoryStats_caller["OS_SystemMemoryStats"]
    OS_SystemMemoryStats_caller --> CallIntMethod
    CallIntMethod_callee["CallIntMethod"]
    CallIntMethod -->|"call"| CallIntMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `AND_IsMoviePlaying` | `—` | `0x42060c` |
| `WarGamepad_GetGamepadType` | `—` | `0x41cf14` |
| `OS_GamepadTouchpad` | `—` | `0x41d794` |
| `OS_LanguageUserSelected` | `—` | `0x41e02c` |
| `NVEventGetOrientation` | `—` | `0x4278bc` |
| `WarGamepad_GetGamepadButtons` | `—` | `0x41cf4c` |
| `OS_GetDeviceInfo` | `—` | `0x421584` |
| `OS_ServiceGetAdState` | `—` | `0x42242c` |
| `AND_GetSpecialBuildType` | `—` | `0x432f5c` |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` |
| `AND_GetDeviceInfo` | `—` | `0x4215bc` |
| `AND_DeviceType` | `—` | `0x41f944` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `OS_ServiceAppCommandValue` | `—` | `0x433204` |
| `OS_MovieIsPlaying` | `—` | `0x4205d0` |
| `WarGamepad_GetGamepadTrack` | `—` | `0x41d868` |
| `AND_DeviceLocale` | `—` | `0x41e080` |
| `OS_SystemMemoryStats` | `—` | `0x43333c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallIntMethod` | `_JNIEnv` | `0x4367b0` | `0x31ab0c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41cd3c` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cd74` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cda0` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d804` | OS_GamepadTouchpad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d824` | OS_GamepadTouchpad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d8b8` | WarGamepad_GetGamepadTrack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d8d8` | WarGamepad_GetGamepadTrack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e04c` | OS_LanguageUserSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f178` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f680` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433270` | OS_ServiceAppCommandValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433378` | OS_SystemMemoryStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43339c` | OS_SystemMemoryStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4333bc` | OS_SystemMemoryStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cf48` | WarGamepad_GetGamepadType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cf80` | WarGamepad_GetGamepadButtons | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e0a4` | AND_DeviceLocale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f968` | AND_DeviceType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420608` | OS_MovieIsPlaying | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420630` | AND_IsMoviePlaying | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4215b8` | OS_GetDeviceInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4215f0` | AND_GetDeviceInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42246c` | OS_ServiceGetAdState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4278dc` | NVEventGetOrientation | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432f80` | AND_GetSpecialBuildType | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _JNIEnv::CallIntMethod | _JNIEnv | DATA | Yes | Yes |

## Class Context: `_JNIEnv`

```mermaid
classDiagram
    class _JNIEnv {
        JNINativeInterface.conflict * functions
        CallIntMethod()
        CallStaticObjectMethod()
        CallObjectMethod()
        NewObject()
        CallVoidMethod()
    }
    note "No inheritance relations found"
```

