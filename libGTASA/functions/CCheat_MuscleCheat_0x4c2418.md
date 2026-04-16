# Function: `MuscleCheat`

> **Qualified Name:** `CCheat::MuscleCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2418` |
| **Signature** | `void MuscleCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x4c2418` .. `0x4c245f` |

## Function Metadata

**Comment:**

cheat.cpp:2075
DWARF DIE: 518297
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2418
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void MuscleCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2075
   DWARF DIE: 518297
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::MuscleCheat(void)

{
  CPlayerPed *pCVar1;
  
  CStats::SetStatValue(0x17,1000.0);
  pCVar1 = FindPlayerPed(-1);
  if ((pCVar1->super_CPed).m_nPedState == PED_DRIVING) {
    return;
  }
  pCVar1 = FindPlayerPed(-1);
  CClothes::RebuildPlayer(pCVar1,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c242c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x447a0000, 4)` | Direct function call |
| 1 | `0x4c2434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4c2438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x4c2438` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c2438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000029, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c243c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 6 | `0x4c2440` | **CBRANCH** | `` | `(ram, 0x4c244c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c2448` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4c2450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 9 | `0x4c245c` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x4c245c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 19 | 151 | 132 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 46 | 56 | 10 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2418 | — |
| block_1 | BlockNode | B1 | 0x4c244c | — |
| block_2 | BlockNode | B2 | 0x4c2444 | — |
| stmt_0 | StmtNode | call | 0x4c242c | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x447a0000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c2434 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4c2438 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2438 | 3 |
| expr_7 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2438 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000029, 8), (const, 0x54c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c243c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4c2440 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c244c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | return | 0x4c2448 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4c2450 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | call | 0x4c245c | 9 |
| expr_19 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4c245c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c242c | (ram, 0x3257a0, 8)((const, 0x17, 2), (const, 0x447a0000, 4)) |  | (ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x447a0000, 4) | inferred |
| 1 | 0x4c2434 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4c2438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x4c2438 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4c2438 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000029, 8), (const, 0x54c, 8) | inferred |
| 5 | 0x4c243c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 6 | 0x4c2440 | if ((register, 0x108, 1)) goto (ram, 0x4c244c, 1) |  | (ram, 0x4c244c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4c2448 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4c2450 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 9 | 0x4c245c | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 10 | 0x4c245c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2418\n0x4c2440"]
    BB1["Block 1\n0x4c244c\n0x4c245c"]
    BB2["Block 2\n0x4c2444\n0x4c2448"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2418 | 0x4c2440 | 0 | 2 |
| 1 | 0x4c244c | 0x4c245c | 1 | 0 |
| 2 | 0x4c2444 | 0x4c2448 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2418\n0x4c2443"]
    BB1["Block 1\n0x4c2444\n0x4c244b"]
    BB2["Block 2\n0x4c244c\n0x4c245f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2418 | 0x4c2443 | 11 |
| 1 | 0x4c2444 | 0x4c244b | 2 |
| 2 | 0x4c244c | 0x4c245f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MuscleCheat["MuscleCheat"]
    SetStatValue_callee["SetStatValue"]
    MuscleCheat -->|"call"| SetStatValue_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MuscleCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    MuscleCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    MuscleCheat -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c242c` | No | Yes | SetStatValue |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2434` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2450` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c245c` | No | Yes | RebuildPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f0d8` | — | — | DATA | No | Yes |
| `0x8717c0` | — | — | INDIRECTION | No | Yes |
| `0x8b3d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::MuscleCheat | CCheat | WRITE | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

