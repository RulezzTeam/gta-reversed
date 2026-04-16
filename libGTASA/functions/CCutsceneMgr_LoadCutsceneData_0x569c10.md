# Function: `LoadCutsceneData`

> **Qualified Name:** `CCutsceneMgr::LoadCutsceneData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569c10` |
| **Signature** | `void LoadCutsceneData(char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x569c10` .. `0x569c7f` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:94
DWARF DIE: 84e099
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569c10
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadCutsceneData(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RebuildPlayerIfNeeded @ 0x32c5d0 | CClothes
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: RebuildCutscenePlayer @ 0x320ea0 | CClothes
 * CALLEE: ReadDirFile @ 0x31f750 | CDirectory
 * CALLEE: LoadCutsceneData_overlay @ 0x3305f0 | CCutsceneMgr
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr.cpp:94
   DWARF DIE: 84e099
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadCutsceneData(char *pName)

{
  CPlayerPed *pPlayer;
  
                    /* Unresolved local var: int32 cutsceneImageId@[???] */
                    /* Begin: inline void BuildCutscenePlayer(void)
                       Unresolved local var: CPlayerPed * pPed@[???] */
  pPlayer = FindPlayerPed(-1);
  CClothes::RebuildPlayerIfNeeded(pPlayer);
  CStreaming::RequestModel(1,0x1c);
  CStreaming::LoadAllRequestedModels(true);
  CClothes::RebuildCutscenePlayer(pPlayer,1);
  if (ms_pCutsceneDir->m_number == 0) {
    CDirectory::ReadDirFile(ms_pCutsceneDir,"ANIM\\CUTS.IMG");
  }
  LoadCutsceneData_overlay(pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569c24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x569c24` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x569c2c` | **CALL** | `` | `(ram, 0x32c5d0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x569c2c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x569c38` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x1, 4), (const, 0x1c, 4)` | Direct function call |
| 5 | `0x569c38` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x569c40` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x569c40` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x569c4c` | **CALL** | `` | `(ram, 0x320ea0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 9 | `0x569c4c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x569c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x569c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xca8930, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x569c60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x569c60` | **CBRANCH** | `` | `(ram, 0x569c70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x569c6c` | **CALL** | `` | `(ram, 0x31f750, 8), (ram, 0xca8930, 8), (unique, 0x10000040, 8)` | Direct function call |
| 15 | `0x569c6c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x569c6c` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x84852e, 8)` | Direct copy/assignment of a value |
| 17 | `0x569c70` | **MULTIEQUAL** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (ram, 0xca8930, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x569c7c` | **CALL** | `` | `(ram, 0x3305f0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x569c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x569c7c` | **INDIRECT** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x569c7c` | **COPY** | `(ram, 0xca8930, 8)` | `(ram, 0xca8930, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayer | (register, 0x4000, 8) | ? | — | 22 | 38 | 16 |
| pName | (register, 0x4000, 8) | ? | — | 73 | 73 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569c10 | — |
| block_1 | BlockNode | B1 | 0x569c64 | — |
| block_2 | BlockNode | B2 | 0x569c70 | — |
| stmt_0 | StmtNode | call | 0x569c24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x569c24 | 1 |
| expr_3 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | call | 0x569c2c | 2 |
| expr_5 | ExprNode | None (ram, 0x32c5d0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x569c2c | 3 |
| expr_7 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | call | 0x569c38 | 4 |
| expr_9 | ExprNode | None (ram, 0x322000, 8), (const, 0x1, 4), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x569c38 | 5 |
| expr_11 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | call | 0x569c40 | 6 |
| expr_13 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x569c40 | 7 |
| expr_15 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | call | 0x569c4c | 8 |
| expr_17 | ExprNode | None (ram, 0x320ea0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x569c4c | 9 |
| expr_19 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | load | 0x569c5c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x569c5c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (ram, 0xca8930, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x569c60 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x569c60 | 13 |
| expr_27 | ExprNode | None (ram, 0x569c70, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | call | 0x569c6c | 14 |
| expr_29 | ExprNode | None (ram, 0x31f750, 8), (ram, 0xca8930, 8), (unique, 0x10000040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x569c6c | 15 |
| expr_31 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x569c6c | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (const, 0x84852e, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x569c70 | 17 |
| expr_35 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (ram, 0xca8930, 8) | — | — |
| stmt_36 | StmtNode | call | 0x569c7c | 18 |
| expr_37 | ExprNode | None (ram, 0x3305f0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x569c7c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x569c7c | 20 |
| expr_41 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x569c7c | 21 |
| expr_43 | ExprNode | (ram, 0xca8930, 8) (ram, 0xca8930, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569c24 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x569c24 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x16, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x16, 4) | inferred |
| 2 | 0x569c2c | (ram, 0x32c5d0, 8)((register, 0x4000, 8)) |  | (ram, 0x32c5d0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x569c2c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x19, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x19, 4) | inferred |
| 4 | 0x569c38 | (ram, 0x322000, 8)((const, 0x1, 4), (const, 0x1c, 4)) |  | (ram, 0x322000, 8), (const, 0x1, 4), (const, 0x1c, 4) | inferred |
| 5 | 0x569c38 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x1f, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x569c40 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 7 | 0x569c40 | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x22, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x22, 4) | inferred |
| 8 | 0x569c4c | (ram, 0x320ea0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320ea0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 9 | 0x569c4c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x26, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x26, 4) | inferred |
| 10 | 0x569c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x569c5c | (unique, 0xc000, 8) = ptrsub((ram, 0xca8930, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (ram, 0xca8930, 8), (const, 0xc, 8) | inferred |
| 12 | 0x569c60 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x569c60 | if ((unique, 0x31300, 1)) goto (ram, 0x569c70, 1) |  | (ram, 0x569c70, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x569c6c | (ram, 0x31f750, 8)((ram, 0xca8930, 8), (unique, 0x10000040, 8)) |  | (ram, 0x31f750, 8), (ram, 0xca8930, 8), (unique, 0x10000040, 8) | inferred |
| 15 | 0x569c6c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x3a, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x569c6c | (unique, 0x10000040, 8) = copy((const, 0x84852e, 8)) | (unique, 0x10000040, 8) | (const, 0x84852e, 8) | inferred |
| 17 | 0x569c70 | (ram, 0xca8930, 8) = phi((ram, 0xca8930, 8), (ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (ram, 0xca8930, 8) | inferred |
| 18 | 0x569c7c | (ram, 0x3305f0, 8)((register, 0x4000, 8)) |  | (ram, 0x3305f0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x569c7c | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x569c7c | (ram, 0xca8930, 8) = indirect((ram, 0xca8930, 8), (const, 0x49, 4)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8), (const, 0x49, 4) | inferred |
| 21 | 0x569c7c | (ram, 0xca8930, 8) = copy((ram, 0xca8930, 8)) | (ram, 0xca8930, 8) | (ram, 0xca8930, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x569c10\n0x569c60"]
    BB1["Block 1\n0x569c64\n0x569c6c"]
    BB2["Block 2\n0x569c70\n0x569c7c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569c10 | 0x569c60 | 0 | 2 |
| 1 | 0x569c64 | 0x569c6c | 1 | 1 |
| 2 | 0x569c70 | 0x569c7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x569c10\n0x569c63"]
    BB1["Block 1\n0x569c64\n0x569c6f"]
    BB2["Block 2\n0x569c70\n0x569c7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569c10 | 0x569c63 | 21 |
| 1 | 0x569c64 | 0x569c6f | 3 |
| 2 | 0x569c70 | 0x569c7f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32c5d0, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x320ea0, 8) |
| call_arg | callee: (ram, 0x31f750, 8) |
| call_arg | callee: (ram, 0x3305f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCutsceneData["LoadCutsceneData"]
    LoadCutsceneData_caller["LoadCutsceneData"]
    LoadCutsceneData_caller --> LoadCutsceneData
    FindPlayerPed_callee["FindPlayerPed"]
    LoadCutsceneData -->|"call"| FindPlayerPed_callee
    RebuildPlayerIfNeeded_callee["RebuildPlayerIfNeeded"]
    LoadCutsceneData -->|"call"| RebuildPlayerIfNeeded_callee
    RequestModel_callee["RequestModel"]
    LoadCutsceneData -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadCutsceneData -->|"call"| LoadAllRequestedModels_callee
    RebuildCutscenePlayer_callee["RebuildCutscenePlayer"]
    LoadCutsceneData -->|"call"| RebuildCutscenePlayer_callee
    ReadDirFile_callee["ReadDirFile"]
    LoadCutsceneData -->|"call"| ReadDirFile_callee
    LoadCutsceneData_overlay_callee["LoadCutsceneData_overlay"]
    LoadCutsceneData -->|"call"| LoadCutsceneData_overlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData` | `CCutsceneMgr` | `0x32d7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x569c24` | No | Yes | FindPlayerPed |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x32c5d0` | `0x569c2c` | No | Yes | RebuildPlayerIfNeeded |
| `RequestModel` | `CStreaming` | `0x322000` | `0x569c38` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x569c40` | No | Yes | LoadAllRequestedModels |
| `RebuildCutscenePlayer` | `CClothes` | `0x320ea0` | `0x569c4c` | No | Yes | RebuildCutscenePlayer |
| `ReadDirFile` | `CDirectory` | `0x31f750` | `0x569c6c` | No | Yes | ReadDirFile |
| `LoadCutsceneData_overlay` | `CCutsceneMgr` | `0x3305f0` | `0x569c7c` | No | Yes | LoadCutsceneData_overlay |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c80` | — | — | DATA | No | Yes |
| `0x32d7ac` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876020` | — | — | INDIRECTION | No | Yes |
| `0x8c5e98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

