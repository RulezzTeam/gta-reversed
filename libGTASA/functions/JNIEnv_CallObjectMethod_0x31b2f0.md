# Function: `CallObjectMethod`

> **Qualified Name:** `_JNIEnv::CallObjectMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b2f0` |
| **Signature** | `jobject.conflict CallObjectMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `typedef jobject.conflict _jobject *` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b2f0` .. `0x31b2ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b2f0
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jobject.conflict CallObjectMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallObjectMethod @ 0x436ff8 | _JNIEnv
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

jobject_conflict __thiscall
_JNIEnv::CallObjectMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  jobject_conflict p_Var1;
  
  p_Var1 = CallObjectMethod(this,obj,methodID);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b2fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x436ff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b2fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| obj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | _JNIEnv * | 1 |
| obj | typedef jobject.conflict _jobject * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | _JNIEnv * | (register, 0x4000, 8) |
| p_Var1 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b2f0 | — |
| stmt_0 | StmtNode | call | 0x31b2fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x436ff8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b2fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b2fc | (register, 0x4000, 8) = (ram, 0x436ff8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x436ff8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b2fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2f0\n0x31b2fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b2f0 | 0x31b2fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b2f0\n0x31b2ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b2f0 | 0x31b2ff | 4 |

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
| call_arg | callee: (ram, 0x436ff8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CallObjectMethod["CallObjectMethod"]
    NvUtilGetStringValue_caller["NvUtilGetStringValue"]
    NvUtilGetStringValue_caller --> CallObjectMethod
    AND_SystemInitialize_caller["AND_SystemInitialize"]
    AND_SystemInitialize_caller --> CallObjectMethod
    AND_GetAppId_caller["AND_GetAppId"]
    AND_GetAppId_caller --> CallObjectMethod
    OS_SystemGetDeviceID_caller["OS_SystemGetDeviceID"]
    OS_SystemGetDeviceID_caller --> CallObjectMethod
    OS_SystemGetBuildinfo_caller["OS_SystemGetBuildinfo"]
    OS_SystemGetBuildinfo_caller --> CallObjectMethod
    AND_GetAndroidBuildinfo_caller["AND_GetAndroidBuildinfo"]
    AND_GetAndroidBuildinfo_caller --> CallObjectMethod
    OS_BillingPurchasePrice_caller["OS_BillingPurchasePrice"]
    OS_BillingPurchasePrice_caller --> CallObjectMethod
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> CallObjectMethod
    OS_SystemGetAppId_caller["OS_SystemGetAppId"]
    OS_SystemGetAppId_caller --> CallObjectMethod
    War_HttpGetData_caller["War_HttpGetData"]
    War_HttpGetData_caller --> CallObjectMethod
    AND_FileGetArchiveName_caller["AND_FileGetArchiveName"]
    AND_FileGetArchiveName_caller --> CallObjectMethod
    AND_GetDeviceID_caller["AND_GetDeviceID"]
    AND_GetDeviceID_caller --> CallObjectMethod
    WarBilling_LocalizedPrice_caller["WarBilling_LocalizedPrice"]
    WarBilling_LocalizedPrice_caller --> CallObjectMethod
    War_HttpPost_caller["War_HttpPost"]
    War_HttpPost_caller --> CallObjectMethod
    War_HttpGet_caller["War_HttpGet"]
    War_HttpGet_caller --> CallObjectMethod
    NVEventGetTextureData_caller["NVEventGetTextureData"]
    NVEventGetTextureData_caller --> CallObjectMethod
    NVEventLoadFile_caller["NVEventLoadFile"]
    NVEventLoadFile_caller --> CallObjectMethod
    CallObjectMethod_callee["CallObjectMethod"]
    CallObjectMethod -->|"call"| CallObjectMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvUtilGetStringValue` | `—` | `0x432234` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `AND_GetAppId` | `—` | `0x4218d8` |
| `OS_SystemGetDeviceID` | `—` | `0x4215f4` |
| `OS_SystemGetBuildinfo` | `—` | `0x42147c` |
| `AND_GetAndroidBuildinfo` | `—` | `0x421754` |
| `OS_BillingPurchasePrice` | `—` | `0x423214` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `OS_SystemGetAppId` | `—` | `0x421824` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `AND_GetDeviceID` | `—` | `0x4216a4` |
| `WarBilling_LocalizedPrice` | `—` | `0x423358` |
| `War_HttpPost` | `—` | `0x422690` |
| `War_HttpGet` | `—` | `0x422844` |
| `NVEventGetTextureData` | `—` | `0x4279f8` |
| `NVEventLoadFile` | `—` | `0x4278e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallObjectMethod` | `_JNIEnv` | `0x436ff8` | `0x31b2fc` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41b6d8` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432284` | NvUtilGetStringValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f6b0` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f728` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f798` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4214c8` | OS_SystemGetBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421624` | OS_SystemGetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4216d4` | AND_GetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4217a0` | AND_GetAndroidBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421860` | OS_SystemGetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421914` | AND_GetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422778` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42292c` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422ae8` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4232cc` | OS_BillingPurchasePrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4233a4` | WarBilling_LocalizedPrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426048` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427928` | NVEventLoadFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427a58` | NVEventGetTextureData | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _JNIEnv::CallObjectMethod | _JNIEnv | DATA | Yes | Yes |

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

