# Function: `PlayerIsEnteringCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dd96c` |
| **Signature** | `bool PlayerIsEnteringCar(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x5dd96c` .. `0x5dd9cf` |

## Function Metadata

**Comment:**

Pad.cpp:2928
DWARF DIE: a13502
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dd96c
 * Signature: bool PlayerIsEnteringCar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * TYPE: CTask * | CTask
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2928
   DWARF DIE: a13502
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool PlayerIsEnteringCar(void)

{
  bool bVar1;
  CPlayerPed *pCVar2;
  CTask *pCVar3;
  
  pCVar2 = FindPlayerPed(-1);
  bVar1 = false;
  if (pCVar2 != (CPlayerPed *)0x0) {
    pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar3 = CTaskManager::FindActiveTaskByType
                       (&((pCVar2->super_CPed).m_pPedIntelligence)->m_taskManager,0x2bd);
    if (pCVar3 != (CTask *)0x0) {
      return true;
    }
    pCVar2 = FindPlayerPed(-1);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar3 = CTaskManager::FindActiveTaskByType
                       (&((pCVar2->super_CPed).m_pPedIntelligence)->m_taskManager,700);
    bVar1 = pCVar3 != (CTask *)0x0;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dd978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5dd97c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x5dd97c` | **CBRANCH** | `` | `(ram, 0x5dd9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5dd97c` | **COPY** | `(unique, 0x10000037, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x5dd984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x5dd988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5dd988` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5dd988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5dd990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5dd994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 10 | `0x5dd998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x5dd998` | **CBRANCH** | `` | `(ram, 0x5dd9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5dd9a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x5dd9a4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x5dd9ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 15 | `0x5dd9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x5dd9b0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5dd9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000057, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5dd9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5dd9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 20 | `0x5dd9c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5dd9c8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000037, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x5dd9cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 23 | `0x5dd9cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 53 | 59 | 6 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 9 | 10 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 14 | 186 | 172 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 41 | 189 | 148 |
| bVar1 | (unique, 0x10000037, 1) | ? | — | 184 | 185 | 1 |
| bVar1 | (register, 0x108, 1) | ? | — | 59 | 184 | 125 |
| bVar1 | (register, 0x4000, 1) | ? | — | 147 | 184 | 37 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5dd9c8 | COPY@0x5dd9cc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dd96c | — |
| block_1 | BlockNode | B1 | 0x5dd980 | — |
| block_2 | BlockNode | B2 | 0x5dd9a8 | — |
| block_3 | BlockNode | B3 | 0x5dd9c8 | — |
| block_4 | BlockNode | B4 | 0x5dd99c | — |
| stmt_0 | StmtNode | call | 0x5dd978 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dd97c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x5dd97c | 2 |
| expr_5 | ExprNode | None (ram, 0x5dd9c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dd97c | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5dd984 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | load | 0x5dd988 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dd988 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dd988 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dd990 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5dd994 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd... | — | — |
| stmt_20 | StmtNode | assignment | 0x5dd998 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5dd998 | 11 |
| expr_23 | ExprNode | None (ram, 0x5dd9a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | return | 0x5dd9a4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dd9a4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5dd9ac | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_30 | StmtNode | load | 0x5dd9b0 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dd9b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5dd9b0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000057, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dd9b8 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5dd9bc | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc... | — | — |
| stmt_40 | StmtNode | assignment | 0x5dd9c0 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dd9c8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (unique, 0x10000037, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x5dd9cc | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dd9cc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dd978 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5dd97c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5dd97c | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9c8, 1) |  | (ram, 0x5dd9c8, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x5dd97c | (unique, 0x10000037, 1) = copy((const, 0x0, 1)) | (unique, 0x10000037, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x5dd984 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 5 | 0x5dd988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5dd988 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5dd988 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x538, 8) | inferred |
| 8 | 0x5dd990 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5dd994 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 10 | 0x5dd998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5dd998 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd9a8, 1) |  | (ram, 0x5dd9a8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5dd9a4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x5dd9a4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x5dd9ac | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 15 | 0x5dd9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x5dd9b0 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5dd9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000057, 8), (const, 0x538, 8) | inferred |
| 18 | 0x5dd9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5dd9bc | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 20 | 0x5dd9c0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5dd9c8 | (register, 0x4000, 1) = phi((unique, 0x10000037, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (unique, 0x10000037, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5dd9cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 23 | 0x5dd9cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd96c\n0x5dd97c"]
    BB1["Block 1\n0x5dd980\n0x5dd998"]
    BB2["Block 2\n0x5dd9a8\n0x5dd9c4"]
    BB3["Block 3\n0x5dd9c8\n0x5dd9cc"]
    BB4["Block 4\n0x5dd99c\n0x5dd9a4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dd96c | 0x5dd97c | 0 | 2 |
| 1 | 0x5dd980 | 0x5dd998 | 1 | 2 |
| 2 | 0x5dd9a8 | 0x5dd9c4 | 1 | 1 |
| 3 | 0x5dd9c8 | 0x5dd9cc | 2 | 0 |
| 4 | 0x5dd99c | 0x5dd9a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5dd96c\n0x5dd97f"]
    BB1["Block 1\n0x5dd980\n0x5dd99b"]
    BB2["Block 2\n0x5dd99c\n0x5dd9a7"]
    BB3["Block 3\n0x5dd9a8\n0x5dd9c7"]
    BB4["Block 4\n0x5dd9c8\n0x5dd9cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dd96c | 0x5dd97f | 5 |
| 1 | 0x5dd980 | 0x5dd99b | 7 |
| 2 | 0x5dd99c | 0x5dd9a7 | 3 |
| 3 | 0x5dd9a8 | 0x5dd9c7 | 8 |
| 4 | 0x5dd9c8 | 0x5dd9cf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PlayerIsEnteringCar["PlayerIsEnteringCar"]
    FindPlayerPed_callee["FindPlayerPed"]
    PlayerIsEnteringCar -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlayerIsEnteringCar -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    PlayerIsEnteringCar -->|"call"| FindActiveTaskByType_callee
    FindPlayerPed_callee["FindPlayerPed"]
    PlayerIsEnteringCar -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    PlayerIsEnteringCar -->|"call"| FindActiveTaskByType_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd978` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd984` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dd994` | No | Yes | FindActiveTaskByType |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd9ac` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5dd9bc` | No | Yes | FindActiveTaskByType |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878b88` | — | — | INDIRECTION | No | Yes |
| `0x8d0eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | PlayerIsEnteringCar | — | WRITE | Yes | Yes |
