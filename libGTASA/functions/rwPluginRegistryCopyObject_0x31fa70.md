# Function: `_rwPluginRegistryCopyObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fa70` |
| **Signature** | `RwPluginRegistry * _rwPluginRegistryCopyObject(RwPluginRegistry * reg, void * dstObject, void * srcObject)` |
| **Return Type** | `RwPluginRegistry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fa70` .. `0x31fa7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fa70
 * Signature: RwPluginRegistry * _rwPluginRegistryCopyObject(RwPluginRegistry * reg, void * dstObject, void * srcObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryCopyObject @ 0x381918 | (global)
 * TYPE: RwPluginRegistry * | RwPluginRegistry
 * TYPE: void * | void
 */

RwPluginRegistry *
_rwPluginRegistryCopyObject(RwPluginRegistry *reg,void *dstObject,void *srcObject)

{
  RwPluginRegistry *pRVar1;
  
  pRVar1 = _rwPluginRegistryCopyObject(reg,dstObject,srcObject);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fa7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x381918, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fa7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| reg | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dstObject | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| srcObject | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reg | RwPluginRegistry * | 1 |
| dstObject | void * | 1 |
| srcObject | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwPluginRegistry * | (register, 0x4000, 8) |
| reg | RwPluginRegistry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fa70 | — |
| stmt_0 | StmtNode | call | 0x31fa7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x381918, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31fa7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fa7c | (register, 0x4000, 8) = (ram, 0x381918, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x381918, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fa7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa70\n0x31fa7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fa70 | 0x31fa7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa70\n0x31fa7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fa70 | 0x31fa7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reg | RwPluginRegistry * |
| parameter | dstObject | void * |
| parameter | srcObject | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x381918, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwPluginRegistryCopyObject["_rwPluginRegistryCopyObject"]
    RpMaterialClone_caller["RpMaterialClone"]
    RpMaterialClone_caller --> _rwPluginRegistryCopyObject
    RwCameraClone_caller["RwCameraClone"]
    RwCameraClone_caller --> _rwPluginRegistryCopyObject
    RpClumpClone_caller["RpClumpClone"]
    RpClumpClone_caller --> _rwPluginRegistryCopyObject
    rwFrameCloneRecurse_caller["rwFrameCloneRecurse"]
    rwFrameCloneRecurse_caller --> _rwPluginRegistryCopyObject
    RpAtomicClone_caller["RpAtomicClone"]
    RpAtomicClone_caller --> _rwPluginRegistryCopyObject
    _rwPluginRegistryCopyObject_callee["_rwPluginRegistryCopyObject"]
    _rwPluginRegistryCopyObject -->|"call"| _rwPluginRegistryCopyObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialClone` | `—` | `0x3be670` |
| `RwCameraClone` | `—` | `0x36e18c` |
| `RpClumpClone` | `—` | `0x3ba92c` |
| `rwFrameCloneRecurse` | `—` | `0x36f698` |
| `RpAtomicClone` | `—` | `0x3ba76c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryCopyObject` | `—` | `0x381918` | `0x31fa7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36e2a8` | RwCameraClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36f78c` | rwFrameCloneRecurse | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ba910` | RpAtomicClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3baa90` | RpClumpClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be750` | RpMaterialClone | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | _rwPluginRegistryCopyObject | — | DATA | Yes | Yes |
