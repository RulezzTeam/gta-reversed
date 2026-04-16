# Function: `CreateSomeMoney`

> **Qualified Name:** `CPickups::CreateSomeMoney`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331800` |
| **Signature** | `void CreateSomeMoney(CVector PickUpCoors, Int32 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331800` .. `0x33180f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331800
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void CreateSomeMoney(CVector PickUpCoors, Int32 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateSomeMoney @ 0x4e8aa8 | CPickups
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CPickups::CreateSomeMoney(CVector PickUpCoors,Int32 Amount)

{
  CreateSomeMoney(PickUpCoors,Amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33180c` | **CALL** | `` | `(ram, 0x4e8aa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33180c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| PickUpCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef Int32 sdword | 1 |
| PickUpCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331800 | — |
| stmt_0 | StmtNode | call | 0x33180c | 0 |
| expr_1 | ExprNode | None (ram, 0x4e8aa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33180c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33180c | (ram, 0x4e8aa8, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 4)) |  | (ram, 0x4e8aa8, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4) | inferred |
| 1 | 0x33180c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331800\n0x33180c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331800 | 0x33180c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331800\n0x33180f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331800 | 0x33180f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef Int32 sdword |
| parameter | PickUpCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8aa8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CreateSomeMoney["CreateSomeMoney"]
    ApplySoftCollision_caller["ApplySoftCollision"]
    ApplySoftCollision_caller --> CreateSomeMoney
    ApplyCollision_caller["ApplyCollision"]
    ApplyCollision_caller --> CreateSomeMoney
    CreateSomeMoney_callee["CreateSomeMoney"]
    CreateSomeMoney -->|"call"| CreateSomeMoney_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ApplySoftCollision` | `CPhysical` | `0x5e7a5c` |
| `ApplyCollision` | `CPhysical` | `0x5e583c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateSomeMoney` | `CPickups` | `0x4e8aa8` | `0x33180c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7020` | CPhysical::ApplyCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e80d8` | CPhysical::ApplySoftCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CPickups::CreateSomeMoney | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

