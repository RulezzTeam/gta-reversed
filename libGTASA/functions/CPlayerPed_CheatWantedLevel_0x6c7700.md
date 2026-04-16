# Function: `CheatWantedLevel`

> **Qualified Name:** `CPlayerPed::CheatWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7700` |
| **Signature** | `void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x6c7700` .. `0x6c7717` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3822
DWARF DIE: e1d7dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c7700
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheatWantedLevel @ 0x321100 | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3822
   DWARF DIE: e1d7dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CheatWantedLevel(CPlayerPed * this, Int32 NewLevel) */

void __thiscall CPlayerPed::CheatWantedLevel(CPlayerPed *this,Int32 NewLevel)

{
  CPlayerPedData *pCVar1;
  
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  pCVar1 = (this->super_CPed).m_pPlayerData;
  if (pCVar1 != (CPlayerPedData *)0x0) {
    CWanted::CheatWantedLevel(pCVar1->m_Wanted,NewLevel);
    return;
  }
  CWanted::CheatWantedLevel((CWanted *)0x0,NewLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c7700` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c7700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c7704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6c7704` | **CBRANCH** | `` | `(ram, 0x6c7710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c7708` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 6 | `0x6c7708` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6c770c` | **CALL** | `` | `(ram, 0x321100, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 8 | `0x6c770c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x6c7714` | **CALL** | `` | `(ram, 0x321100, 8), (const, 0x0, 8), (register, 0x4008, 4)` | Direct function call |
| 10 | `0x6c7714` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLevel | (register, 0x4008, 4) | ? | — | 6 | 9 | 3 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 29 | 28 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLevel | typedef Int32 sdword | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c7700 | — |
| block_1 | BlockNode | B1 | 0x6c7710 | — |
| block_2 | BlockNode | B2 | 0x6c7708 | — |
| stmt_0 | StmtNode | load | 0x6c7700 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c7700 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c7700 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c7704 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6c7704 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c7710, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6c7708 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6c7708 | 6 |
| expr_13 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6c770c | 7 |
| expr_15 | ExprNode | None (ram, 0x321100, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | return | 0x6c770c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6c7714 | 9 |
| expr_19 | ExprNode | None (ram, 0x321100, 8), (const, 0x0, 8), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | return | 0x6c7714 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c7700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c7700 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c7700 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c7704 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6c7704 | if ((unique, 0x31600, 1)) goto (ram, 0x6c7710, 1) |  | (ram, 0x6c7710, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6c7708 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 6 | 0x6c7708 | (unique, 0x10000023, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6c770c | (ram, 0x321100, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x321100, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 8 | 0x6c770c | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x6c7714 | (ram, 0x321100, 8)((const, 0x0, 8), (register, 0x4008, 4)) |  | (ram, 0x321100, 8), (const, 0x0, 8), (register, 0x4008, 4) | inferred |
| 10 | 0x6c7714 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7700\n0x6c7704"]
    BB1["Block 1\n0x6c7710\n0x6c7714"]
    BB2["Block 2\n0x6c7708\n0x6c770c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7700 | 0x6c7704 | 0 | 2 |
| 1 | 0x6c7710 | 0x6c7714 | 1 | 0 |
| 2 | 0x6c7708 | 0x6c770c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7700\n0x6c7707"]
    BB1["Block 1\n0x6c7708\n0x6c770f"]
    BB2["Block 2\n0x6c7710\n0x6c7717"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c7700 | 0x6c7707 | 2 |
| 1 | 0x6c7708 | 0x6c770f | 2 |
| 2 | 0x6c7710 | 0x6c7717 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLevel | typedef Int32 sdword |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321100, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheatWantedLevel["CheatWantedLevel"]
    CheatWantedLevel_caller["CheatWantedLevel"]
    CheatWantedLevel_caller --> CheatWantedLevel
    CheatWantedLevel_callee["CheatWantedLevel"]
    CheatWantedLevel -->|"call"| CheatWantedLevel_callee
    CheatWantedLevel_callee["CheatWantedLevel"]
    CheatWantedLevel -->|"call"| CheatWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheatWantedLevel` | `CPlayerPed` | `0x32cd80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheatWantedLevel` | `CWanted` | `0x321100` | `0x6c770c` | No | Yes | CheatWantedLevel |
| `CheatWantedLevel` | `CWanted` | `0x321100` | `0x6c7714` | No | Yes | CheatWantedLevel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947770` | — | — | DATA | No | Yes |
| `0x32cd8c` | CPlayerPed::CheatWantedLevel | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e168` | — | — | INDIRECTION | No | Yes |
| `0x8e7d78` | — | — | DATA | No | Yes |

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
