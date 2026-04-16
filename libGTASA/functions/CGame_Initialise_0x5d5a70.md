# Function: `Initialise`

> **Qualified Name:** `CGame::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5a70` |
| **Signature** | `bool Initialise(char * pDatFile)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x5d5a70` .. `0x5d5aff` |

## Function Metadata

**Comment:**

Game.cpp:529
DWARF DIE: 9d7830
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5a70
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool Initialise(char * pDatFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init1 @ 0x31bcb0 | CGame
 * CALLEE: startCache @ 0x321d60 | CColAccel
 * CALLEE: LoadLevel @ 0x31c290 | CFileLoader
 * CALLEE: endCache @ 0x323d60 | CColAccel
 * CALLEE: Init2 @ 0x3253a0 | CGame
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: StartTestScript @ 0x3306e0 | CTheScripts
 * CALLEE: Process @ 0x328710 | CTheScripts
 * CALLEE: Process @ 0x323250 | CCamera
 * CALLEE: Init3 @ 0x32c080 | CGame
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:529
   DWARF DIE: 9d7830
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::Initialise(char *pDatFile)

{
  Init1(pDatFile);
  CColAccel::startCache();
  CFileLoader::LoadLevel("DATA\\DEFAULT.DAT");
  CFileLoader::LoadLevel(pDatFile);
  CColAccel::endCache();
  Init2(pDatFile);
  LoadingScreen("Loading the Game","Start script",(char *)0x0);
  CTheScripts::StartTestScript();
  skipFirstMissionSave = 1;
  CTheScripts::Process();
  skipFirstMissionSave = 0;
  CCamera::Process(&TheCamera);
  Init3(pDatFile);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5a80` | **CALL** | `` | `(ram, 0x31bcb0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5d5a80` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d5a84` | **CALL** | `` | `(ram, 0x321d60, 8)` | Direct function call |
| 3 | `0x5d5a84` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d5a90` | **CALL** | `` | `(ram, 0x31c290, 8), (unique, 0x10000063, 8)` | Direct function call |
| 5 | `0x5d5a90` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d5a90` | **COPY** | `(unique, 0x10000063, 8)` | `(const, 0x850250, 8)` | Direct copy/assignment of a value |
| 7 | `0x5d5a98` | **CALL** | `` | `(ram, 0x31c290, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x5d5a98` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d5a9c` | **CALL** | `` | `(ram, 0x323d60, 8)` | Direct function call |
| 10 | `0x5d5a9c` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d5aa4` | **CALL** | `` | `(ram, 0x3253a0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x5d5aa4` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d5abc` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8),...` | Direct function call |
| 14 | `0x5d5abc` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d5abc` | **COPY** | `(unique, 0x1000006b, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 16 | `0x5d5abc` | **COPY** | `(unique, 0x10000073, 8)` | `(const, 0x850272, 8)` | Direct copy/assignment of a value |
| 17 | `0x5d5ac0` | **CALL** | `` | `(ram, 0x3306e0, 8)` | Direct function call |
| 18 | `0x5d5ac0` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d5ad0` | **COPY** | `(ram, 0xd88620, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 20 | `0x5d5ad4` | **CALL** | `` | `(ram, 0x328710, 8)` | Direct function call |
| 21 | `0x5d5ad4` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d5ad8` | **COPY** | `(ram, 0xd88620, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x5d5ae4` | **CALL** | `` | `(ram, 0x323250, 8), (unique, 0x1000007b, 8)` | Direct function call |
| 24 | `0x5d5ae4` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d5ae4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d5aec` | **CALL** | `` | `(ram, 0x32c080, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x5d5aec` | **INDIRECT** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d5afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5d5afc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x5d5afc` | **COPY** | `(ram, 0xd88620, 4)` | `(ram, 0xd88620, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDatFile | (register, 0x4000, 8) | ? | — | 21 | 81 | 60 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFile | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5a70 | — |
| stmt_0 | StmtNode | call | 0x5d5a80 | 0 |
| expr_1 | ExprNode | None (ram, 0x31bcb0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5a80 | 1 |
| expr_3 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5d5a84 | 2 |
| expr_5 | ExprNode | None (ram, 0x321d60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5a84 | 3 |
| expr_7 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5d5a90 | 4 |
| expr_9 | ExprNode | None (ram, 0x31c290, 8), (unique, 0x10000063, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5a90 | 5 |
| expr_11 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x21, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5a90 | 6 |
| expr_13 | ExprNode | (unique, 0x10000063, 8) (const, 0x850250, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5d5a98 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c290, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5a98 | 8 |
| expr_17 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5d5a9c | 9 |
| expr_19 | ExprNode | None (ram, 0x323d60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d5a9c | 10 |
| expr_21 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | call | 0x5d5aa4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3253a0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5aa4 | 12 |
| expr_25 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x29, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5d5abc | 13 |
| expr_27 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (c... | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5abc | 14 |
| expr_29 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x3c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5abc | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (const, 0x850261, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d5abc | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (const, 0x850272, 8) | — | — |
| stmt_34 | StmtNode | call | 0x5d5ac0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3306e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5ac0 | 18 |
| expr_37 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d5ad0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88620, 4) (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5d5ad4 | 20 |
| expr_41 | ExprNode | None (ram, 0x328710, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5ad4 | 21 |
| expr_43 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5ad8 | 22 |
| expr_45 | ExprNode | (ram, 0xd88620, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | call | 0x5d5ae4 | 23 |
| expr_47 | ExprNode | None (ram, 0x323250, 8), (unique, 0x1000007b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d5ae4 | 24 |
| expr_49 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5ae4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5d5aec | 26 |
| expr_53 | ExprNode | None (ram, 0x32c080, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5aec | 27 |
| expr_55 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | return | 0x5d5afc | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5afc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d5afc | 30 |
| expr_61 | ExprNode | (ram, 0xd88620, 4) (ram, 0xd88620, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5a80 | (ram, 0x31bcb0, 8)((register, 0x4000, 8)) |  | (ram, 0x31bcb0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5d5a80 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x15, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x15, 4) | inferred |
| 2 | 0x5d5a84 | (ram, 0x321d60, 8)() |  | (ram, 0x321d60, 8) | inferred |
| 3 | 0x5d5a84 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x17, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x17, 4) | inferred |
| 4 | 0x5d5a90 | (ram, 0x31c290, 8)((unique, 0x10000063, 8)) |  | (ram, 0x31c290, 8), (unique, 0x10000063, 8) | inferred |
| 5 | 0x5d5a90 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x21, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x21, 4) | inferred |
| 6 | 0x5d5a90 | (unique, 0x10000063, 8) = copy((const, 0x850250, 8)) | (unique, 0x10000063, 8) | (const, 0x850250, 8) | inferred |
| 7 | 0x5d5a98 | (ram, 0x31c290, 8)((register, 0x4000, 8)) |  | (ram, 0x31c290, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x5d5a98 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x24, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x24, 4) | inferred |
| 9 | 0x5d5a9c | (ram, 0x323d60, 8)() |  | (ram, 0x323d60, 8) | inferred |
| 10 | 0x5d5a9c | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x26, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x26, 4) | inferred |
| 11 | 0x5d5aa4 | (ram, 0x3253a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3253a0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x5d5aa4 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x29, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x29, 4) | inferred |
| 13 | 0x5d5abc | (ram, 0x3289c0, 8)((unique, 0x1000006b, 8), (unique, 0x10000073, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8... | inferred |
| 14 | 0x5d5abc | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x3c, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x3c, 4) | inferred |
| 15 | 0x5d5abc | (unique, 0x1000006b, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000006b, 8) | (const, 0x850261, 8) | inferred |
| 16 | 0x5d5abc | (unique, 0x10000073, 8) = copy((const, 0x850272, 8)) | (unique, 0x10000073, 8) | (const, 0x850272, 8) | inferred |
| 17 | 0x5d5ac0 | (ram, 0x3306e0, 8)() |  | (ram, 0x3306e0, 8) | inferred |
| 18 | 0x5d5ac0 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x3e, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x3e, 4) | inferred |
| 19 | 0x5d5ad0 | (ram, 0xd88620, 4) = copy((const, 0x1, 4)) | (ram, 0xd88620, 4) | (const, 0x1, 4) | inferred |
| 20 | 0x5d5ad4 | (ram, 0x328710, 8)() |  | (ram, 0x328710, 8) | inferred |
| 21 | 0x5d5ad4 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x46, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x46, 4) | inferred |
| 22 | 0x5d5ad8 | (ram, 0xd88620, 4) = copy((const, 0x0, 4)) | (ram, 0xd88620, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x5d5ae4 | (ram, 0x323250, 8)((unique, 0x1000007b, 8)) |  | (ram, 0x323250, 8), (unique, 0x1000007b, 8) | inferred |
| 24 | 0x5d5ae4 | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x4e, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x5d5ae4 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 26 | 0x5d5aec | (ram, 0x32c080, 8)((register, 0x4000, 8)) |  | (ram, 0x32c080, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x5d5aec | (ram, 0xd88620, 4) = indirect((ram, 0xd88620, 4), (const, 0x51, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4), (const, 0x51, 4) | inferred |
| 28 | 0x5d5afc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5d5afc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x5d5afc | (ram, 0xd88620, 4) = copy((ram, 0xd88620, 4)) | (ram, 0xd88620, 4) | (ram, 0xd88620, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5a70\n0x5d5afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5a70 | 0x5d5afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5a70\n0x5d5aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5a70 | 0x5d5aff | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFile | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bcb0, 8) |
| call_arg | callee: (ram, 0x321d60, 8) |
| call_arg | callee: (ram, 0x31c290, 8) |
| call_arg | callee: (ram, 0x31c290, 8) |
| call_arg | callee: (ram, 0x323d60, 8) |
| call_arg | callee: (ram, 0x3253a0, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x3306e0, 8) |
| call_arg | callee: (ram, 0x328710, 8) |
| call_arg | callee: (ram, 0x323250, 8) |
| call_arg | callee: (ram, 0x32c080, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    Init1_callee["Init1"]
    Initialise -->|"call"| Init1_callee
    startCache_callee["startCache"]
    Initialise -->|"call"| startCache_callee
    LoadLevel_callee["LoadLevel"]
    Initialise -->|"call"| LoadLevel_callee
    LoadLevel_callee["LoadLevel"]
    Initialise -->|"call"| LoadLevel_callee
    endCache_callee["endCache"]
    Initialise -->|"call"| endCache_callee
    Init2_callee["Init2"]
    Initialise -->|"call"| Init2_callee
    LoadingScreen_callee["LoadingScreen"]
    Initialise -->|"call"| LoadingScreen_callee
    StartTestScript_callee["StartTestScript"]
    Initialise -->|"call"| StartTestScript_callee
    Process_callee["Process"]
    Initialise -->|"call"| Process_callee
    Process_callee["Process"]
    Initialise -->|"call"| Process_callee
    Init3_callee["Init3"]
    Initialise -->|"call"| Init3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CGame` | `0x31fd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init1` | `CGame` | `0x31bcb0` | `0x5d5a80` | No | Yes | Init1 |
| `startCache` | `CColAccel` | `0x321d60` | `0x5d5a84` | No | Yes | startCache |
| `LoadLevel` | `CFileLoader` | `0x31c290` | `0x5d5a90` | No | Yes | LoadLevel |
| `LoadLevel` | `CFileLoader` | `0x31c290` | `0x5d5a98` | No | Yes | LoadLevel |
| `endCache` | `CColAccel` | `0x323d60` | `0x5d5a9c` | No | Yes | endCache |
| `Init2` | `CGame` | `0x3253a0` | `0x5d5aa4` | No | Yes | Init2 |
| `LoadingScreen` | `—` | `0x3289c0` | `0x5d5abc` | No | Yes | LoadingScreen |
| `StartTestScript` | `CTheScripts` | `0x3306e0` | `0x5d5ac0` | No | Yes | StartTestScript |
| `Process` | `CTheScripts` | `0x328710` | `0x5d5ad4` | No | Yes | Process |
| `Process` | `CCamera` | `0x323250` | `0x5d5ae4` | No | Yes | Process |
| `Init3` | `CGame` | `0x32c080` | `0x5d5aec` | No | Yes | Init3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f40` | — | — | DATA | No | Yes |
| `0x31fd2c` | CGame::Initialise | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786c0` | — | — | INDIRECTION | No | Yes |
| `0x8cfc38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::Initialise | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

