# Function: `IsPositionClearOfCars`

> **Qualified Name:** `CPedPlacement::IsPositionClearOfCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bfb50` |
| **Signature** | `CEntity * IsPositionClearOfCars(CVector * pCoors)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CPedPlacement` |
| **Class** | `CPedPlacement` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6bfb50` .. `0x6bfb7b` |

## Function Metadata

**Comment:**

pedplacement.cpp:60
DWARF DIE: def911
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bfb50
 * Qualified namespace: CPedPlacement
 * Class / struct (namespace): CPedPlacement
 * Signature: CEntity * IsPositionClearOfCars(CVector * pCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

/* pedplacement.cpp:60
   DWARF DIE: def911
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CEntity * CPedPlacement::IsPositionClearOfCars(CVector *pCoors)

{
  CEntity *pCVar1;
  
  pCVar1 = CWorld::TestSphereAgainstWorld
                     ((CVector)pCoors->super_RwV3d,0.25,(CEntity *)0x0,false,true,false,false,false,
                      false);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bfb54` | **LOAD** | `(unique, 0x10000021, 12)` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8)` | Load value from memory address |
| 1 | `0x6bfb54` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bfb78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (unique, 0x10000035, 12), (const, 0x3e800000, 4),...` | Direct function call |
| 3 | `0x6bfb78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x6bfb78` | **CAST** | `(unique, 0x10000035, 12)` | `(unique, 0x10000021, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| pCoors | (register, 0x4000, 8) | ? | — | 84 | 84 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pCoors | CVector * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bfb50 | — |
| stmt_0 | StmtNode | load | 0x6bfb54 | 0 |
| expr_1 | ExprNode | (unique, 0x10000021, 12) (const, 0x1b1, 4), (unique, 0x1000002d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bfb54 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x6bfb78 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31cef0, 8), (unique, 0x10000035, 12), (const, 0... | — | — |
| stmt_6 | StmtNode | return | 0x6bfb78 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bfb78 | 4 |
| expr_9 | ExprNode | (unique, 0x10000035, 12) (unique, 0x10000021, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bfb54 | (unique, 0x10000021, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000021, 12) | (const, 0x1b1, 4), (unique, 0x1000002d, 8) | exact |
| 1 | 0x6bfb54 | (unique, 0x1000002d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bfb78 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((unique, 0x10000035, 12), (const, 0x3e800000, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (unique, 0x10000035, 12), (const, 0x3e800000, 4... | inferred |
| 3 | 0x6bfb78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x6bfb78 | (unique, 0x10000035, 12) = cast((unique, 0x10000021, 12)) | (unique, 0x10000035, 12) | (unique, 0x10000021, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfb50\n0x6bfb78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bfb50 | 0x6bfb78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bfb50\n0x6bfb7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bfb50 | 0x6bfb7b | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31cef0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPositionClearOfCars["IsPositionClearOfCars"]
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    IsPositionClearOfCars -->|"call"| TestSphereAgainstWorld_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x6bfb78` | No | Yes | TestSphereAgainstWorld |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dea8` | — | — | INDIRECTION | No | Yes |
| `0x8e7138` | — | — | DATA | No | Yes |

## Class Context: `CPedPlacement`

```mermaid
classDiagram
    class CPedPlacement {
        undefined ?
        IsPositionClearOfCars()
        FindZCoorForPed()
        IsPositionClearForPed()
        IsPositionClearForPed()
        IsPositionClearOfCars()
    }
    note "No inheritance relations found"
```

