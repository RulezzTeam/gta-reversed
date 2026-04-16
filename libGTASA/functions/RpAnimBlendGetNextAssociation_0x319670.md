# Function: `RpAnimBlendGetNextAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319670` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation, uint32 flag)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319670` .. `0x31967f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319670
 * Signature: CAnimBlendAssociation * RpAnimBlendGetNextAssociation(CAnimBlendAssociation * pAssociation, uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAnimBlendGetNextAssociation @ 0x56adc0 | (global)
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

CAnimBlendAssociation *
RpAnimBlendGetNextAssociation(CAnimBlendAssociation *pAssociation,uint32 flag)

{
  CAnimBlendAssociation *pCVar1;
  
  pCVar1 = RpAnimBlendGetNextAssociation(pAssociation,flag);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31967c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56adc0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31967c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| flag | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pAssociation | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pAssociation | CAnimBlendAssociation * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pAssociation | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319670 | — |
| stmt_0 | StmtNode | call | 0x31967c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56adc0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31967c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31967c | (register, 0x4000, 8) = (ram, 0x56adc0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x56adc0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31967c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319670\n0x31967c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319670 | 0x31967c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319670\n0x31967f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319670 | 0x31967f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pAssociation | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56adc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendGetNextAssociation["RpAnimBlendGetNextAssociation"]
    SetMoveAnim_caller["SetMoveAnim"]
    SetMoveAnim_caller --> RpAnimBlendGetNextAssociation
    SetRemoveAnimFlags_caller["SetRemoveAnimFlags"]
    SetRemoveAnimFlags_caller --> RpAnimBlendGetNextAssociation
    QuitEnteringCar_caller["QuitEnteringCar"]
    QuitEnteringCar_caller --> RpAnimBlendGetNextAssociation
    RemoveGetInAnims_caller["RemoveGetInAnims"]
    RemoveGetInAnims_caller --> RpAnimBlendGetNextAssociation
    RemoveCarSitAnim_caller["RemoveCarSitAnim"]
    RemoveCarSitAnim_caller --> RpAnimBlendGetNextAssociation
    RpAnimBlendGetNextAssociation_callee["RpAnimBlendGetNextAssociation"]
    RpAnimBlendGetNextAssociation -->|"call"| RpAnimBlendGetNextAssociation_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMoveAnim` | `CPed` | `0x696cb4` |
| `SetRemoveAnimFlags` | `CBike` | `0x7825f8` |
| `QuitEnteringCar` | `CCarEnterExit` | `0x71aec0` |
| `RemoveGetInAnims` | `CCarEnterExit` | `0x7196b0` |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x719650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAnimBlendGetNextAssociation` | `—` | `0x56adc0` | `0x31967c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x696e10` | CPed::SetMoveAnim | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x719688` | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7196e4` | CCarEnterExit::RemoveGetInAnims | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71af0c` | CCarEnterExit::QuitEnteringCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x782630` | CBike::SetRemoveAnimFlags | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RpAnimBlendGetNextAssociation | — | DATA | Yes | Yes |
