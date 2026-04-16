# Function: `SetClumpForAllAtomicsFlag`

> **Qualified Name:** `CVisibilityPlugins::SetClumpForAllAtomicsFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d50` |
| **Signature** | `void SetClumpForAllAtomicsFlag(RpClump * pClump, int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d50` .. `0x323d5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d50
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetClumpForAllAtomicsFlag(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x7f9ce8 | CVisibilityPlugins
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

void CVisibilityPlugins::SetClumpForAllAtomicsFlag(RpClump *pClump,int32 id)

{
  SetClumpForAllAtomicsFlag(pClump,id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d5c` | **CALL** | `` | `(ram, 0x7f9ce8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x323d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d50 | — |
| stmt_0 | StmtNode | call | 0x323d5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9ce8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x323d5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d5c | (ram, 0x7f9ce8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7f9ce8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x323d5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d50\n0x323d5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d50 | 0x323d5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d50\n0x323d5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d50 | 0x323d5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9ce8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClumpForAllAtomicsFlag["SetClumpForAllAtomicsFlag"]
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetClumpForAllAtomicsFlag
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetClumpForAllAtomicsFlag
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> SetClumpForAllAtomicsFlag
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetClumpForAllAtomicsFlag
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetClumpForAllAtomicsFlag
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> SetClumpForAllAtomicsFlag
    SetClumpForAllAtomicsFlag_callee["SetClumpForAllAtomicsFlag"]
    SetClumpForAllAtomicsFlag -->|"call"| SetClumpForAllAtomicsFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `BlowUpCar` | `CBike` | `0x787708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x7f9ce8` | `0x323d5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d4dc` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d8b0` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x787774` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e740` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796ae8` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d7bc` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CVisibilityPlugins::SetClumpForAllAtomicsFlag | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

