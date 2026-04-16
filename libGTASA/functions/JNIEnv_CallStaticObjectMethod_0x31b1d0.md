# Function: `CallStaticObjectMethod`

> **Qualified Name:** `_JNIEnv::CallStaticObjectMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b1d0` |
| **Signature** | `jobject.conflict CallStaticObjectMethod(_JNIEnv * this, jclass.conflict clazz, jmethodID methodID, ...)` |
| **Return Type** | `typedef jobject.conflict _jobject *` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b1d0` .. `0x31b1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b1d0
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jobject.conflict CallStaticObjectMethod(_JNIEnv * this, jclass.conflict clazz, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallStaticObjectMethod @ 0x437074 | _JNIEnv
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

jobject_conflict __thiscall
_JNIEnv::CallStaticObjectMethod(_JNIEnv *this,jclass_conflict clazz,jmethodID methodID,...)

{
  jobject_conflict p_Var1;
  
  p_Var1 = CallStaticObjectMethod(this,clazz,methodID);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b1dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x437074, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| clazz | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | _JNIEnv * | 1 |
| clazz | typedef jclass.conflict _jclass * | 1 |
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
| block_0 | BlockNode | B0 | 0x31b1d0 | — |
| stmt_0 | StmtNode | call | 0x31b1dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x437074, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b1dc | (register, 0x4000, 8) = (ram, 0x437074, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x437074, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b1dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1d0\n0x31b1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b1d0 | 0x31b1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b1d0\n0x31b1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b1d0 | 0x31b1df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | _JNIEnv * |
| parameter | clazz | typedef jclass.conflict _jclass * |
| parameter | methodID | typedef jmethodID _jmethodID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x437074, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CallStaticObjectMethod["CallStaticObjectMethod"]
    NvUtilInit_caller["NvUtilInit"]
    NvUtilInit_caller --> CallStaticObjectMethod
    NVThreadSpawnProc_caller["NVThreadSpawnProc"]
    NVThreadSpawnProc_caller --> CallStaticObjectMethod
    CallStaticObjectMethod_callee["CallStaticObjectMethod"]
    CallStaticObjectMethod -->|"call"| CallStaticObjectMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvUtilInit` | `—` | `0x41e5f4` |
| `NVThreadSpawnProc` | `—` | `0x432040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallStaticObjectMethod` | `_JNIEnv` | `0x437074` | `0x31b1dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e704` | NvUtilInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4320f4` | NVThreadSpawnProc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _JNIEnv::CallStaticObjectMethod | _JNIEnv | DATA | Yes | Yes |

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

