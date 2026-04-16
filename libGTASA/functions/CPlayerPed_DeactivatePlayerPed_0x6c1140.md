# Function: `DeactivatePlayerPed`

> **Qualified Name:** `CPlayerPed::DeactivatePlayerPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c1140` |
| **Signature** | `void DeactivatePlayerPed(int32 nPlayerNum)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6c1140` .. `0x6c1157` |

## Function Metadata

**Comment:**

PlayerPed.cpp:362
DWARF DIE: e13989
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c1140
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void DeactivatePlayerPed(int32 nPlayerNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:362
   DWARF DIE: e13989
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPlayerPed::DeactivatePlayerPed(int32 nPlayerNum)

{
  CWorld::Remove((CEntity *)CWorld::Players[nPlayerNum].pPed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c114c` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c1150` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 2 | `0x6c1150` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c1150` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000009, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c1150` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c1154` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x10000021, 8)` | Direct function call |
| 6 | `0x6c1154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x6c1154` | **CAST** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPlayerNum | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPlayerNum | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c1140 | — |
| stmt_0 | StmtNode | assignment | 0x6c114c | 0 |
| expr_1 | ExprNode | (unique, 0x70200, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c1150 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c1150 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c1150 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000009, 8), (unique, 0x70200, 8), (const, 0x... | — | — |
| stmt_8 | StmtNode | assignment | 0x6c1150 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6c1154 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x10000021, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6c1154 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c1154 | 7 |
| expr_15 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c114c | (unique, 0x70200, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x70200, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x6c1150 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 2 | 0x6c1150 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 3 | 0x6c1150 | (unique, 0xe300, 8) = ptradd((unique, 0x10000009, 8), (unique, 0x70200, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000009, 8), (unique, 0x70200, 8), (const, 0x1d8, 8) | inferred |
| 4 | 0x6c1150 | (unique, 0x10000019, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6c1154 | (ram, 0x32e6a0, 8)((unique, 0x10000021, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x10000021, 8) | inferred |
| 6 | 0x6c1154 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x6c1154 | (unique, 0x10000021, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1140\n0x6c1154"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c1140 | 0x6c1154 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6c1140\n0x6c1157"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c1140 | 0x6c1157 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPlayerNum | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeactivatePlayerPed["DeactivatePlayerPed"]
    DeactivatePlayerPed_caller["DeactivatePlayerPed"]
    DeactivatePlayerPed_caller --> DeactivatePlayerPed
    Remove_callee["Remove"]
    DeactivatePlayerPed -->|"call"| Remove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeactivatePlayerPed` | `CPlayerPed` | `0x329390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x6c1154` | No | Yes | Remove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a78` | — | — | DATA | No | Yes |
| `0x32939c` | CPlayerPed::DeactivatePlayerPed | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e000` | — | — | INDIRECTION | No | Yes |
| `0x8e76b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CPlayerPed::DeactivatePlayerPed | CPlayerPed | DATA | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
