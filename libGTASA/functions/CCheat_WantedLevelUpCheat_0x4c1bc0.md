# Function: `WantedLevelUpCheat`

> **Qualified Name:** `CCheat::WantedLevelUpCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c1bc0` |
| **Signature** | `void WantedLevelUpCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x4c1bc0` .. `0x4c1c23` |

## Function Metadata

**Comment:**

cheat.cpp:1721
DWARF DIE: 514191
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c1bc0
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void WantedLevelUpCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CheatWantedLevel @ 0x32cd80 | CPlayerPed
 * TYPE: int | int
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:1721
   DWARF DIE: 514191
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::WantedLevelUpCheat(void)

{
  CPlayerPed *this;
  CPlayerPed *pCVar1;
  int NewLevel;
  
  this = FindPlayerPed(-1);
  pCVar1 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if ((int)((pCVar1->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel < 4) {
    pCVar1 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    NewLevel = ((pCVar1->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel + WANTED_LEVEL2;
  }
  else {
    NewLevel = 6;
  }
  CPlayerPed::CheatWantedLevel(this,NewLevel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c1bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c1bdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x4c1be0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4c1be0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4c1be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4c1be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 6 | `0x4c1be4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c1be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x4c1be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4c1bf0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000078, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 10 | `0x4c1bf0` | **CBRANCH** | `` | `(ram, 0x4c1c10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4c1bf0` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 12 | `0x4c1bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 13 | `0x4c1bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4c1bfc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4c1bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4c1c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 17 | `0x4c1c00` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c1c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x4c1c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4c1c08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 21 | `0x4c1c0c` | **BRANCH** | `` | `(ram, 0x4c1c14, 1)` | Unconditional jump to target address |
| 22 | `0x4c1c10` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 23 | `0x4c1c14` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x22f00, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4c1c20` | **CALL** | `` | `(ram, 0x32cd80, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 25 | `0x4c1c20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLevel | (unique, 0x22f00, 4) | ? | — | 57 | 160 | 103 |
| NewLevel | (register, 0x4008, 4) | ? | — | 72 | 160 | 88 |
| NewLevel | (register, 0x4008, 4) | ? | — | 160 | 161 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 22 | 177 | 155 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 46 | 180 | 134 |
| this | (register, 0x4000, 8) | ? | — | 18 | 72 | 54 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| NewLevel | (register, 0x4008, 4) | 0x4c1c14 | CALL@0x4c1c20 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c1bc0 | — |
| block_1 | BlockNode | B1 | 0x4c1c10 | — |
| block_2 | BlockNode | B2 | 0x4c1bf4 | — |
| block_3 | BlockNode | B3 | 0x4c1c14 | — |
| stmt_0 | StmtNode | call | 0x4c1bd0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4c1bdc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4c1be0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c1be0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c1be0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8), (const, 0x540, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4c1be4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c1be4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4c1be8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c1be8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4c1bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000078, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4c1bf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4c1c10, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c1bf0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000078, 4) (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4c1bf8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4c1bfc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c1bfc | 14 |
| expr_29 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c1bfc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x540, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4c1c00 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c1c00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4c1c04 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c1c04 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c1c08 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4c1c0c | 21 |
| expr_43 | ExprNode | None (ram, 0x4c1c14, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c1c10 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 4) (const, 0x6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c1c14 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 4) (unique, 0x22f00, 4), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4c1c20 | 24 |
| expr_49 | ExprNode | None (ram, 0x32cd80, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_50 | StmtNode | return | 0x4c1c20 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c1bd0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c1bdc | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 2 | 0x4c1be0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4c1be0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4c1be0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8), (const, 0x540, 8) | inferred |
| 5 | 0x4c1be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 6 | 0x4c1be4 | (unique, 0x10000038, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4c1be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x4c1be8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 9 | 0x4c1bf0 | (unique, 0x2800, 1) = int_sless((unique, 0x10000078, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (unique, 0x10000078, 4), (const, 0x4, 4) | inferred |
| 10 | 0x4c1bf0 | if ((unique, 0x2800, 1)) goto (ram, 0x4c1c10, 1) |  | (ram, 0x4c1c10, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x4c1bf0 | (unique, 0x10000078, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000078, 4) | (unique, 0x48f00, 4) | inferred |
| 12 | 0x4c1bf8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 13 | 0x4c1bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4c1bfc | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4c1bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x540, 8) | inferred |
| 16 | 0x4c1c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 17 | 0x4c1c00 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4c1c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x4c1c04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 20 | 0x4c1c08 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 21 | 0x4c1c0c | branch((ram, 0x4c1c14, 1)) |  | (ram, 0x4c1c14, 1) | inferred |
| 22 | 0x4c1c10 | (register, 0x4008, 4) = copy((const, 0x6, 4)) | (register, 0x4008, 4) | (const, 0x6, 4) | inferred |
| 23 | 0x4c1c14 | (register, 0x4008, 4) = phi((unique, 0x22f00, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (unique, 0x22f00, 4), (register, 0x4008, 4) | inferred |
| 24 | 0x4c1c20 | (ram, 0x32cd80, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32cd80, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 25 | 0x4c1c20 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1bc0\n0x4c1bf0"]
    BB1["Block 1\n0x4c1c10\n0x4c1c10"]
    BB2["Block 2\n0x4c1bf4\n0x4c1c0c"]
    BB3["Block 3\n0x4c1c14\n0x4c1c20"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c1bc0 | 0x4c1bf0 | 0 | 2 |
| 1 | 0x4c1c10 | 0x4c1c10 | 1 | 1 |
| 2 | 0x4c1bf4 | 0x4c1c0c | 1 | 1 |
| 3 | 0x4c1c14 | 0x4c1c20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4c1bc0\n0x4c1bf3"]
    BB1["Block 1\n0x4c1bf4\n0x4c1c0f"]
    BB2["Block 2\n0x4c1c10\n0x4c1c13"]
    BB3["Block 3\n0x4c1c14\n0x4c1c23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c1bc0 | 0x4c1bf3 | 13 |
| 1 | 0x4c1bf4 | 0x4c1c0f | 7 |
| 2 | 0x4c1c10 | 0x4c1c13 | 1 |
| 3 | 0x4c1c14 | 0x4c1c23 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32cd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WantedLevelUpCheat["WantedLevelUpCheat"]
    FindPlayerPed_callee["FindPlayerPed"]
    WantedLevelUpCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WantedLevelUpCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    WantedLevelUpCheat -->|"call"| FindPlayerPed_callee
    CheatWantedLevel_callee["CheatWantedLevel"]
    WantedLevelUpCheat -->|"call"| CheatWantedLevel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1bd0` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1bdc` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c1bf8` | No | Yes | FindPlayerPed |
| `CheatWantedLevel` | `CPlayerPed` | `0x32cd80` | `0x4c1c20` | No | Yes | CheatWantedLevel |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95efd0` | — | — | DATA | No | Yes |
| `0x8716f8` | — | — | INDIRECTION | No | Yes |
| `0x8b3a88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCheat::WantedLevelUpCheat | CCheat | WRITE | Yes | Yes |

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

