# Function: `FindPoliceBoatMissionForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceBoatMissionForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9978` |
| **Signature** | `Int8 FindPoliceBoatMissionForWantedLevel(void)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x4a9978` .. `0x4a99cb` |

## Function Metadata

**Comment:**

carai.cpp:1952
DWARF DIE: 4d7dd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a9978
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int8 FindPoliceBoatMissionForWantedLevel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: CWanted * | CWanted
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1952
   DWARF DIE: 4d7dd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int8 CCarAI::FindPoliceBoatMissionForWantedLevel(void)

{
  Int8 IVar1;
  eWantedLevel eVar2;
  CWanted *pCVar3;
  CVehicle *pCVar4;
  Int8 IVar5;
  
  pCVar3 = FindPlayerWanted(-1);
  eVar2 = pCVar3->m_WantedLevel;
  pCVar4 = FindPlayerVehicle(-1,false);
  IVar1 = '\x04';
  if (pCVar4 == (CVehicle *)0x0) {
    IVar1 = '@';
  }
  IVar5 = '\x15';
  if (pCVar4 == (CVehicle *)0x0) {
    IVar5 = '@';
  }
  if (4 < eVar2 - WANTED_LEVEL2) {
    IVar5 = IVar1;
  }
  return IVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4a998c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4a998c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a9998` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 4 | `0x4a999c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 5 | `0x4a99a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x4a99b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a99b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 8 | `0x4a99b4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 9 | `0x4a99b4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000002b, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4a99b4` | **COPY** | `(unique, 0x1000002b, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 11 | `0x4a99b4` | **COPY** | `(unique, 0x1000002c, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 12 | `0x4a99b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4a99b8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 14 | `0x4a99b8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 15 | `0x4a99b8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4050, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4a99bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 17 | `0x4a99c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a99c0` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000029, 1), (unique, 0x1000002a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4a99c0` | **COPY** | `(unique, 0x10000029, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 20 | `0x4a99c0` | **COPY** | `(unique, 0x1000002a, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 21 | `0x4a99c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x4a99c8` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 20 | 25 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 18 | 152 | 134 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 28 | 40 | 12 |
| IVar5 | (unique, 0x3b200, 1) | ? | — | 103 | 136 | 33 |
| IVar5 | (unique, 0x3b200, 1) | ? | — | 139 | 153 | 14 |
| IVar5 | (unique, 0x3b200, 1) | ? | — | 138 | 139 | 1 |
| IVar5 | (unique, 0x10000029, 1) | ? | — | 136 | 153 | 17 |
| IVar5 | (unique, 0x1000002a, 1) | ? | — | 136 | 154 | 18 |
| IVar5 | (register, 0x4050, 1) | ? | — | 137 | 139 | 2 |
| IVar1 | (unique, 0x3b200, 1) | ? | — | 151 | 154 | 3 |
| IVar1 | (unique, 0x1000002b, 1) | ? | — | 151 | 155 | 4 |
| IVar1 | (unique, 0x1000002c, 1) | ? | — | 151 | 156 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar5 | (unique, 0x3b200, 1) | 0x4a99c0 | COPY@0x4a99c8 |
| IVar5 | (unique, 0x3b200, 1) | 0x4a99b8 | COPY@0x4a99c0 |
| IVar1 | (unique, 0x3b200, 1) | 0x4a99b4 | COPY@0x4a99c0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 24

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a9978 | — |
| block_1 | BlockNode | B1 | 0x4a99b4 | — |
| block_2 | BlockNode | B2 | 0x4a99b4 | — |
| block_3 | BlockNode | B3 | 0x4a99b8 | — |
| block_4 | BlockNode | B4 | 0x4a99b8 | — |
| block_5 | BlockNode | B5 | 0x4a99c0 | — |
| block_6 | BlockNode | B6 | 0x4a99c0 | — |
| stmt_0 | StmtNode | call | 0x4a9988 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a998c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a998c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a9998 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4a999c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_10 | StmtNode | assignment | 0x4a99a4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4a99b4 | 6 |
| expr_13 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a99b4 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a99b4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 1) (const, 0x40, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a99b4 | 9 |
| expr_19 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000002b, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a99b4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002b, 1) (register, 0x4048, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a99b4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002c, 1) (register, 0x4040, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4a99b8 | 12 |
| expr_25 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a99b8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 1) (const, 0x15, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a99b8 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 1) (const, 0x40, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a99b8 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 1) (register, 0x4050, 1), (unique, 0x3b200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a99bc | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x4, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4a99c0 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a99c0 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000029, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a99c0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000029, 1) (unique, 0x3b200, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a99c0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x3b200, 1) | — | — |
| stmt_42 | StmtNode | return | 0x4a99c8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a99c8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a9988 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a998c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4a998c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4a9998 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 4 | 0x4a999c | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 5 | 0x4a99a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a99b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 7 | 0x4a99b4 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 8 | 0x4a99b4 | (register, 0x4040, 1) = copy((const, 0x40, 1)) | (register, 0x4040, 1) | (const, 0x40, 1) | inferred |
| 9 | 0x4a99b4 | (unique, 0x3b200, 1) = phi((unique, 0x1000002b, 1), (unique, 0x1000002c, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000002b, 1), (unique, 0x1000002c, 1) | inferred |
| 10 | 0x4a99b4 | (unique, 0x1000002b, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000002b, 1) | (register, 0x4048, 1) | inferred |
| 11 | 0x4a99b4 | (unique, 0x1000002c, 1) = copy((register, 0x4040, 1)) | (unique, 0x1000002c, 1) | (register, 0x4040, 1) | inferred |
| 12 | 0x4a99b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 13 | 0x4a99b8 | (register, 0x4050, 1) = copy((const, 0x15, 1)) | (register, 0x4050, 1) | (const, 0x15, 1) | inferred |
| 14 | 0x4a99b8 | (unique, 0x3b200, 1) = copy((const, 0x40, 1)) | (unique, 0x3b200, 1) | (const, 0x40, 1) | inferred |
| 15 | 0x4a99b8 | (unique, 0x3b200, 1) = phi((register, 0x4050, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4050, 1), (unique, 0x3b200, 1) | inferred |
| 16 | 0x4a99bc | (register, 0x105, 1) = int_less((const, 0x4, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x4, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x4a99c0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 18 | 0x4a99c0 | (unique, 0x3b200, 1) = phi((unique, 0x10000029, 1), (unique, 0x1000002a, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000029, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x4a99c0 | (unique, 0x10000029, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000029, 1) | (unique, 0x3b200, 1) | inferred |
| 20 | 0x4a99c0 | (unique, 0x1000002a, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000002a, 1) | (unique, 0x3b200, 1) | inferred |
| 21 | 0x4a99c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x4a99c8 | (register, 0x4000, 1) = copy((unique, 0x3b200, 1)) | (register, 0x4000, 1) | (unique, 0x3b200, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9978\n0x4a99b4"]
    BB1["Block 1\n0x4a99b4\n0x4a99b4"]
    BB2["Block 2\n0x4a99b4\n0x4a99b8"]
    BB3["Block 3\n0x4a99b8\n0x4a99b8"]
    BB4["Block 4\n0x4a99b8\n0x4a99c0"]
    BB5["Block 5\n0x4a99c0\n0x4a99c0"]
    BB6["Block 6\n0x4a99c0\n0x4a99c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9978 | 0x4a99b4 | 0 | 2 |
| 1 | 0x4a99b4 | 0x4a99b4 | 1 | 1 |
| 2 | 0x4a99b4 | 0x4a99b8 | 2 | 2 |
| 3 | 0x4a99b8 | 0x4a99b8 | 1 | 1 |
| 4 | 0x4a99b8 | 0x4a99c0 | 2 | 2 |
| 5 | 0x4a99c0 | 0x4a99c0 | 1 | 1 |
| 6 | 0x4a99c0 | 0x4a99c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9978\n0x4a99cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a9978 | 0x4a99cb | 21 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceBoatMissionForWantedLevel["FindPoliceBoatMissionForWantedLevel"]
    FindPoliceBoatMissionForWantedLevel_caller["FindPoliceBoatMissionForWantedLevel"]
    FindPoliceBoatMissionForWantedLevel_caller --> FindPoliceBoatMissionForWantedLevel
    FindPlayerWanted_callee["FindPlayerWanted"]
    FindPoliceBoatMissionForWantedLevel -->|"call"| FindPlayerWanted_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    FindPoliceBoatMissionForWantedLevel -->|"call"| FindPlayerVehicle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPoliceBoatMissionForWantedLevel` | `CCarAI` | `0x32f570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a9988` | No | Yes | FindPlayerWanted |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a999c` | No | Yes | FindPlayerVehicle |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b68` | — | — | DATA | No | Yes |
| `0x32f57c` | CCarAI::FindPoliceBoatMissionForWantedLevel | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711c8` | — | — | INDIRECTION | No | Yes |
| `0x8b2098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::FindPoliceBoatMissionForWantedLevel | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

