# Function: `SkinnyCheat`

> **Qualified Name:** `CCheat::SkinnyCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2470` |
| **Signature** | `void SkinnyCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4c2470` .. `0x4c24bf` |

## Function Metadata

**Comment:**

cheat.cpp:2088
DWARF DIE: 5182e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c2470
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void SkinnyCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetStatValue @ 0x3257a0 | CStats
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2088
   DWARF DIE: 5182e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::SkinnyCheat(void)

{
  CPlayerPed *pCVar1;
  
  CStats::SetStatValue(0x15,0.0);
  CStats::SetStatValue(0x17,0.0);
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
| 0 | `0x4c2480` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x0, 4)` | Direct function call |
| 1 | `0x4c248c` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x0, 4)` | Direct function call |
| 2 | `0x4c2494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4c2498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x4c2498` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c2498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4c249c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 7 | `0x4c24a0` | **CBRANCH** | `` | `(ram, 0x4c24ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4c24a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4c24b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x4c24bc` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 11 | `0x4c24bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pCVar1 | (register, 0x4000, 8) | ? | — | 27 | 181 | 154 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 54 | 64 | 10 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c2470 | — |
| block_1 | BlockNode | B1 | 0x4c24ac | — |
| block_2 | BlockNode | B2 | 0x4c24a4 | — |
| stmt_0 | StmtNode | call | 0x4c2480 | 0 |
| expr_1 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c248c | 1 |
| expr_3 | ExprNode | None (ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4c2494 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4c2498 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c2498 | 4 |
| expr_9 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c2498 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x54c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c249c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4c24a0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4c24ac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4c24a8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4c24b0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4c24bc | 10 |
| expr_21 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | return | 0x4c24bc | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c2480 | (ram, 0x3257a0, 8)((const, 0x15, 2), (const, 0x0, 4)) |  | (ram, 0x3257a0, 8), (const, 0x15, 2), (const, 0x0, 4) | inferred |
| 1 | 0x4c248c | (ram, 0x3257a0, 8)((const, 0x17, 2), (const, 0x0, 4)) |  | (ram, 0x3257a0, 8), (const, 0x17, 2), (const, 0x0, 4) | inferred |
| 2 | 0x4c2494 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4c2498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x4c2498 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4c2498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x54c, 8) | inferred |
| 6 | 0x4c249c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 7 | 0x4c24a0 | if ((register, 0x108, 1)) goto (ram, 0x4c24ac, 1) |  | (ram, 0x4c24ac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4c24a8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4c24b0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x4c24bc | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 11 | 0x4c24bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2470\n0x4c24a0"]
    BB1["Block 1\n0x4c24ac\n0x4c24bc"]
    BB2["Block 2\n0x4c24a4\n0x4c24a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2470 | 0x4c24a0 | 0 | 2 |
| 1 | 0x4c24ac | 0x4c24bc | 1 | 0 |
| 2 | 0x4c24a4 | 0x4c24a8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2470\n0x4c24a3"]
    BB1["Block 1\n0x4c24a4\n0x4c24ab"]
    BB2["Block 2\n0x4c24ac\n0x4c24bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c2470 | 0x4c24a3 | 13 |
| 1 | 0x4c24a4 | 0x4c24ab | 2 |
| 2 | 0x4c24ac | 0x4c24bf | 5 |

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
| call_arg | callee: (ram, 0x3257a0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SkinnyCheat["SkinnyCheat"]
    SetStatValue_callee["SetStatValue"]
    SkinnyCheat -->|"call"| SetStatValue_callee
    SetStatValue_callee["SetStatValue"]
    SkinnyCheat -->|"call"| SetStatValue_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SkinnyCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    SkinnyCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    SkinnyCheat -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c2480` | No | Yes | SetStatValue |
| `SetStatValue` | `CStats` | `0x3257a0` | `0x4c248c` | No | Yes | SetStatValue |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2494` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c24b0` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c24bc` | No | Yes | RebuildPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f0e8` | — | — | DATA | No | Yes |
| `0x8717d0` | — | — | INDIRECTION | No | Yes |
| `0x8b3d78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CCheat::SkinnyCheat | CCheat | WRITE | Yes | Yes |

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

