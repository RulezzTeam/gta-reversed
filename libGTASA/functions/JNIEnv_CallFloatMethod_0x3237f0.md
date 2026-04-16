# Function: `CallFloatMethod`

> **Qualified Name:** `_JNIEnv::CallFloatMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3237f0` |
| **Signature** | `jfloat CallFloatMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `typedef jfloat float` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3237f0` .. `0x3237ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3237f0
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jfloat CallFloatMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallFloatMethod @ 0x4370f0 | _JNIEnv
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jfloat float | typedef jfloat float
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

jfloat __thiscall
_JNIEnv::CallFloatMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  jfloat jVar1;
  
  jVar1 = CallFloatMethod(this,obj,methodID);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3237fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4370f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3237fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| jVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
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
| jVar1 | typedef jfloat float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3237f0 | — |
| stmt_0 | StmtNode | call | 0x3237fc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x4370f0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3237fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3237fc | (register, 0x5000, 4) = (ram, 0x4370f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x5000, 4) | (ram, 0x4370f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3237fc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3237f0\n0x3237fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3237f0 | 0x3237fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3237f0\n0x3237ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3237f0 | 0x3237ff | 4 |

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
| call_arg | callee: (ram, 0x4370f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CallFloatMethod["CallFloatMethod"]
    WarGamepad_GetGamepadAxis_caller["WarGamepad_GetGamepadAxis"]
    WarGamepad_GetGamepadAxis_caller --> CallFloatMethod
    AND_GamepadUpdate_caller["AND_GamepadUpdate"]
    AND_GamepadUpdate_caller --> CallFloatMethod
    OS_ScreenGetInches_caller["OS_ScreenGetInches"]
    OS_ScreenGetInches_caller --> CallFloatMethod
    CallFloatMethod_callee["CallFloatMethod"]
    CallFloatMethod -->|"call"| CallFloatMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WarGamepad_GetGamepadAxis` | `—` | `0x41d698` |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` |
| `OS_ScreenGetInches` | `—` | `0x4333d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallFloatMethod` | `_JNIEnv` | `0x4370f0` | `0x3237fc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41ce44` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce70` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce8c` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cea8` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cec4` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cee0` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d6d4` | WarGamepad_GetGamepadAxis | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4333fc` | OS_ScreenGetInches | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _JNIEnv::CallFloatMethod | _JNIEnv | DATA | Yes | Yes |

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

