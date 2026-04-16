# Function: `CallBooleanMethod`

> **Qualified Name:** `_JNIEnv::CallBooleanMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326a70` |
| **Signature** | `jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326a70` .. `0x326a7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326a70
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallBooleanMethod @ 0x436728 | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: _JNIEnv * | _JNIEnv
 */

jboolean __thiscall
_JNIEnv::CallBooleanMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  jboolean jVar1;
  
  jVar1 = CallBooleanMethod(this,obj,methodID);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326a7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x436728, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326a7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x326a7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| obj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | typedef jobject.conflict _jobject * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |
| this | _JNIEnv * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326a70 | — |
| stmt_0 | StmtNode | call | 0x326a7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x436728, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326a7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x326a7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326a7c | (register, 0x4000, 1) = (ram, 0x436728, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x436728, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326a7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x326a7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a70\n0x326a7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326a70 | 0x326a7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326a70\n0x326a7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326a70 | 0x326a7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | typedef jobject.conflict _jobject * |
| parameter | methodID | typedef jmethodID _jmethodID * |
| parameter | this | _JNIEnv * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x436728, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CallBooleanMethod["CallBooleanMethod"]
    OS_KeyboardRequest_caller["OS_KeyboardRequest"]
    OS_KeyboardRequest_caller --> CallBooleanMethod
    AND_FileRename_caller["AND_FileRename"]
    AND_FileRename_caller --> CallBooleanMethod
    NVEventEGLSwapBuffers_caller["NVEventEGLSwapBuffers"]
    NVEventEGLSwapBuffers_caller --> CallBooleanMethod
    NvUtilHasLocalAppValue_caller["NvUtilHasLocalAppValue"]
    NvUtilHasLocalAppValue_caller --> CallBooleanMethod
    WarBilling_RequestPurchase_caller["WarBilling_RequestPurchase"]
    WarBilling_RequestPurchase_caller --> CallBooleanMethod
    AND_CreateBitmap_caller["AND_CreateBitmap"]
    AND_CreateBitmap_caller --> CallBooleanMethod
    AND_IsAppInstalled_caller["AND_IsAppInstalled"]
    AND_IsAppInstalled_caller --> CallBooleanMethod
    AND_FileDelete_caller["AND_FileDelete"]
    AND_FileDelete_caller --> CallBooleanMethod
    OS_ServiceIsAppInstalled_caller["OS_ServiceIsAppInstalled"]
    OS_ServiceIsAppInstalled_caller --> CallBooleanMethod
    NVEventEGLUnmakeCurrent_caller["NVEventEGLUnmakeCurrent"]
    NVEventEGLUnmakeCurrent_caller --> CallBooleanMethod
    OS_FileDelete_caller["OS_FileDelete"]
    OS_FileDelete_caller --> CallBooleanMethod
    WarBilling_InitBilling_caller["WarBilling_InitBilling"]
    WarBilling_InitBilling_caller --> CallBooleanMethod
    NVEventEGLMakeCurrent_caller["NVEventEGLMakeCurrent"]
    NVEventEGLMakeCurrent_caller --> CallBooleanMethod
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> CallBooleanMethod
    OS_BillingSubmitPurchaseIDs_caller["OS_BillingSubmitPurchaseIDs"]
    OS_BillingSubmitPurchaseIDs_caller --> CallBooleanMethod
    OS_ThreadMakeCurrent_caller["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller --> CallBooleanMethod
    OS_DeviceIsTV_caller["OS_DeviceIsTV"]
    OS_DeviceIsTV_caller --> CallBooleanMethod
    OS_ServiceAppCommandInt_caller["OS_ServiceAppCommandInt"]
    OS_ServiceAppCommandInt_caller --> CallBooleanMethod
    OS_KeyboardIsSoftVisible_caller["OS_KeyboardIsSoftVisible"]
    OS_KeyboardIsSoftVisible_caller --> CallBooleanMethod
    OS_BillingPurchaseRequest_caller["OS_BillingPurchaseRequest"]
    OS_BillingPurchaseRequest_caller --> CallBooleanMethod
    OS_ServiceAppCommand_caller["OS_ServiceAppCommand"]
    OS_ServiceAppCommand_caller --> CallBooleanMethod
    OS_ThreadUnmakeCurrent_caller["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller --> CallBooleanMethod
    NVEventEGLInit_caller["NVEventEGLInit"]
    NVEventEGLInit_caller --> CallBooleanMethod
    AND_DeviceIsTV_caller["AND_DeviceIsTV"]
    AND_DeviceIsTV_caller --> CallBooleanMethod
    OS_ServiceIsWifiAvailable_caller["OS_ServiceIsWifiAvailable"]
    OS_ServiceIsWifiAvailable_caller --> CallBooleanMethod
    OS_ServiceIsNetworkAvailable_caller["OS_ServiceIsNetworkAvailable"]
    OS_ServiceIsNetworkAvailable_caller --> CallBooleanMethod
    initGraphics_caller["initGraphics"]
    initGraphics_caller --> CallBooleanMethod
    WarGameService_GameServiceExists_caller["WarGameService_GameServiceExists"]
    WarGameService_GameServiceExists_caller --> CallBooleanMethod
    WarGameService_GetConnectionStatus_caller["WarGameService_GetConnectionStatus"]
    WarGameService_GetConnectionStatus_caller --> CallBooleanMethod
    OS_FileRename_caller["OS_FileRename"]
    OS_FileRename_caller --> CallBooleanMethod
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> CallBooleanMethod
    OS_ScreenSwapBuffers_caller["OS_ScreenSwapBuffers"]
    OS_ScreenSwapBuffers_caller --> CallBooleanMethod
    CallBooleanMethod_callee["CallBooleanMethod"]
    CallBooleanMethod -->|"call"| CallBooleanMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_KeyboardRequest` | `—` | `0x41ddec` |
| `AND_FileRename` | `—` | `0x41c9c4` |
| `NVEventEGLSwapBuffers` | `—` | `0x41e320` |
| `NvUtilHasLocalAppValue` | `—` | `0x432308` |
| `WarBilling_RequestPurchase` | `—` | `0x423190` |
| `AND_CreateBitmap` | `—` | `0x4334c0` |
| `AND_IsAppInstalled` | `—` | `0x42213c` |
| `AND_FileDelete` | `—` | `0x41c600` |
| `OS_ServiceIsAppInstalled` | `—` | `0x4220bc` |
| `NVEventEGLUnmakeCurrent` | `—` | `0x41e23c` |
| `OS_FileDelete` | `—` | `0x41c590` |
| `WarBilling_InitBilling` | `—` | `0x422efc` |
| `NVEventEGLMakeCurrent` | `—` | `0x41e164` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `OS_BillingSubmitPurchaseIDs` | `—` | `0x422d4c` |
| `OS_ThreadMakeCurrent` | `—` | `0x41e0ec` |
| `OS_DeviceIsTV` | `—` | `0x42198c` |
| `OS_ServiceAppCommandInt` | `—` | `0x4332b4` |
| `OS_KeyboardIsSoftVisible` | `—` | `0x41dea4` |
| `OS_BillingPurchaseRequest` | `—` | `0x423004` |
| `OS_ServiceAppCommand` | `—` | `0x433150` |
| `OS_ThreadUnmakeCurrent` | `—` | `0x41e1cc` |
| `NVEventEGLInit` | `—` | `0x41e578` |
| `AND_DeviceIsTV` | `—` | `0x4219c0` |
| `OS_ServiceIsWifiAvailable` | `—` | `0x41fa1c` |
| `OS_ServiceIsNetworkAvailable` | `—` | `0x41fa50` |
| `initGraphics` | `—` | `0x41e4ac` |
| `WarGameService_GameServiceExists` | `—` | `0x423ac4` |
| `WarGameService_GetConnectionStatus` | `—` | `0x423bf0` |
| `OS_FileRename` | `—` | `0x41c90c` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallBooleanMethod` | `_JNIEnv` | `0x436728` | `0x326a7c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41c5d8` | OS_FileDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c64c` | AND_FileDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c978` | OS_FileRename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ca30` | AND_FileRename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41de20` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41decc` | OS_KeyboardIsSoftVisible | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e120` | OS_ThreadMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e188` | NVEventEGLMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e1f0` | OS_ThreadUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e260` | NVEventEGLUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e2dc` | OS_ScreenSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e344` | NVEventEGLSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e52c` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e5a0` | NVEventEGLInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f128` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f254` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f27c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f2b4` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa3c` | OS_ServiceIsWifiAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa70` | OS_ServiceIsNetworkAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219ac` | OS_DeviceIsTV | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219e0` | AND_DeviceIsTV | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422108` | OS_ServiceIsAppInstalled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422188` | AND_IsAppInstalled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422f1c` | WarBilling_InitBilling | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4230d0` | OS_BillingPurchaseRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4231dc` | WarBilling_RequestPurchase | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423b88` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423cb4` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a3bc` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432348` | NvUtilHasLocalAppValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4331bc` | OS_ServiceAppCommand | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433308` | OS_ServiceAppCommandInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433534` | AND_CreateBitmap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422e90` | OS_BillingSubmitPurchaseIDs | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | _JNIEnv::CallBooleanMethod | _JNIEnv | DATA | Yes | Yes |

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

