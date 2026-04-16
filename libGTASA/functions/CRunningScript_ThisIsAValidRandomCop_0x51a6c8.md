# Function: `ThisIsAValidRandomCop`

> **Qualified Name:** `CRunningScript::ThisIsAValidRandomCop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51a6c8` |
| **Signature** | `bool ThisIsAValidRandomCop(CRunningScript * this, uint32 PedModelIndex, Int32 CopFlag, Int32 SwatFlag, Int32 FBIFlag, Int32 ArmyFlag, Int32 MiamiViceFlag)` |
| **Return Type** | `bool` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x51a6c8` .. `0x51a71f` |

## Function Metadata

**Comment:**

script6.cpp:180
DWARF DIE: 6ddd03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ThisIsAValidRandomCop(CRunningScript * this, uint32 PedModelIndex, Int32 CopFlag, Int32 SwatFlag, Int32 FBIFlag, Int32 ArmyFlag, Int32 MiamiViceFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x51a6c8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: bool ThisIsAValidRandomCop(CRunningScript * this, uint32 PedModelIndex, Int32 CopFlag, Int32 SwatFlag, Int32 FBIFlag, Int32 ArmyFlag, Int32 MiamiViceFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* script6.cpp:180
   DWARF DIE: 6ddd03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ThisIsAValidRandomCop(CRunningScript * this, uint32 PedModelIndex,
   Int32 CopFlag, Int32 SwatFlag, Int32 FBIFlag, Int32 ArmyFlag, Int32 MiamiViceFlag) */

bool __thiscall
CRunningScript::ThisIsAValidRandomCop
          (CRunningScript *this,uint32 PedModelIndex,Int32 CopFlag,Int32 SwatFlag,Int32 FBIFlag,
          Int32 ArmyFlag,Int32 MiamiViceFlag)

{
  switch(PedModelIndex) {
  case 0x118:
  case 0x119:
  case 0x11a:
  case 0x11c:
    if (CopFlag != 0) {
      return true;
    }
    break;
  case 0x11d:
    if (SwatFlag != 0) {
      return true;
    }
    break;
  case 0x11e:
    if (FBIFlag != 0) {
      return true;
    }
    break;
  case 0x11f:
    if (ArmyFlag != 0) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a6e4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x51a6e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x51a6e8` | **CBRANCH** | `` | `(ram, 0x51a718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x51a6f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x51a6f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x51a6f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x51a6f4` | **CBRANCH** | `` | `(ram, 0x51a718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x51a6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x51a6fc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x51a700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x51a700` | **CBRANCH** | `` | `(ram, 0x51a718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x51a708` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x51a708` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 13 | `0x51a70c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x51a70c` | **CBRANCH** | `` | `(ram, 0x51a718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x51a714` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x51a714` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x51a71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x51a71c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MiamiViceFlag | (register, 0x4030, 4) | ? | — | — | — | — |
| ArmyFlag | (register, 0x4028, 4) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| CopFlag | (register, 0x4010, 4) | ? | — | 57 | 57 | 0 |
| PedModelIndex | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |
| FBIFlag | (register, 0x4020, 4) | ? | — | 47 | 47 | 0 |
| SwatFlag | (register, 0x4018, 4) | ? | — | 52 | 52 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MiamiViceFlag | typedef Int32 sdword | 1 |
| ArmyFlag | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |
| CopFlag | typedef Int32 sdword | 1 |
| PedModelIndex | typedef uint32 dword | 1 |
| FBIFlag | typedef Int32 sdword | 1 |
| SwatFlag | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 5

## Decompiler AST

Nodes: 49 | Edges: 48

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x51a6c8 | — |
| block_1 | BlockNode | B1 | 0x51a70c | — |
| block_2 | BlockNode | B2 | 0x51a710 | — |
| block_3 | BlockNode | B3 | 0x51a700 | — |
| block_4 | BlockNode | B4 | 0x51a704 | — |
| block_5 | BlockNode | B5 | 0x51a6f4 | — |
| block_6 | BlockNode | B6 | 0x51a6f8 | — |
| block_7 | BlockNode | B7 | 0x51a6e8 | — |
| block_8 | BlockNode | B8 | 0x51a6ec | — |
| block_9 | BlockNode | B9 | 0x51a718 | — |
| stmt_0 | StmtNode | branch | 0x51a6e4 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x51a6e8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x51a6e8 | 2 |
| expr_5 | ExprNode | None (ram, 0x51a718, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | return | 0x51a6f0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x51a6f0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x51a6f4 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x51a6f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x51a718, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | return | 0x51a6fc | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a6fc | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x51a700 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x51a700 | 10 |
| expr_21 | ExprNode | None (ram, 0x51a718, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | return | 0x51a708 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a708 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a70c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x51a70c | 14 |
| expr_29 | ExprNode | None (ram, 0x51a718, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | return | 0x51a714 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a714 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x51a71c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a71c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x51a6e4 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x51a6e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 2 | 0x51a6e8 | if ((unique, 0x31500, 1)) goto (ram, 0x51a718, 1) |  | (ram, 0x51a718, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x51a6f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x51a6f0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x51a6f4 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 6 | 0x51a6f4 | if ((unique, 0x31500, 1)) goto (ram, 0x51a718, 1) |  | (ram, 0x51a718, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x51a6fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x51a6fc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x51a700 | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 10 | 0x51a700 | if ((unique, 0x31500, 1)) goto (ram, 0x51a718, 1) |  | (ram, 0x51a718, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x51a708 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x51a708 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 13 | 0x51a70c | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 14 | 0x51a70c | if ((unique, 0x31500, 1)) goto (ram, 0x51a718, 1) |  | (ram, 0x51a718, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x51a714 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x51a714 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x51a71c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x51a71c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x51a6c8\n0x51a6e4"]
    BB1["Block 1\n0x51a70c\n0x51a70c"]
    BB2["Block 2\n0x51a710\n0x51a714"]
    BB3["Block 3\n0x51a700\n0x51a700"]
    BB4["Block 4\n0x51a704\n0x51a708"]
    BB5["Block 5\n0x51a6f4\n0x51a6f4"]
    BB6["Block 6\n0x51a6f8\n0x51a6fc"]
    BB7["Block 7\n0x51a6e8\n0x51a6e8"]
    BB8["Block 8\n0x51a6ec\n0x51a6f0"]
    BB9["Block 9\n0x51a718\n0x51a71c"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51a6c8 | 0x51a6e4 | 0 | 5 |
| 1 | 0x51a70c | 0x51a70c | 1 | 2 |
| 2 | 0x51a710 | 0x51a714 | 1 | 0 |
| 3 | 0x51a700 | 0x51a700 | 1 | 2 |
| 4 | 0x51a704 | 0x51a708 | 1 | 0 |
| 5 | 0x51a6f4 | 0x51a6f4 | 1 | 2 |
| 6 | 0x51a6f8 | 0x51a6fc | 1 | 0 |
| 7 | 0x51a6e8 | 0x51a6e8 | 1 | 2 |
| 8 | 0x51a6ec | 0x51a6f0 | 1 | 0 |
| 9 | 0x51a718 | 0x51a71c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x51a6c8\n0x51a6d3"]
    BB1["Block 1\n0x51a6d4\n0x51a6e3"]
    BB2["Block 2\n0x51a6e4\n0x51a6e7"]
    BB3["Block 3\n0x51a6e8\n0x51a6eb"]
    BB4["Block 4\n0x51a6ec\n0x51a6f3"]
    BB5["Block 5\n0x51a6f4\n0x51a6f7"]
    BB6["Block 6\n0x51a6f8\n0x51a6ff"]
    BB7["Block 7\n0x51a700\n0x51a703"]
    BB8["Block 8\n0x51a704\n0x51a70b"]
    BB9["Block 9\n0x51a70c\n0x51a70f"]
    BB10["Block 10\n0x51a710\n0x51a717"]
    BB11["Block 11\n0x51a718\n0x51a71f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x51a6c8 | 0x51a6d3 | 3 |
| 1 | 0x51a6d4 | 0x51a6e3 | 4 |
| 2 | 0x51a6e4 | 0x51a6e7 | 1 |
| 3 | 0x51a6e8 | 0x51a6eb | 1 |
| 4 | 0x51a6ec | 0x51a6f3 | 2 |
| 5 | 0x51a6f4 | 0x51a6f7 | 1 |
| 6 | 0x51a6f8 | 0x51a6ff | 2 |
| 7 | 0x51a700 | 0x51a703 | 1 |
| 8 | 0x51a704 | 0x51a70b | 2 |
| 9 | 0x51a70c | 0x51a70f | 1 |
| 10 | 0x51a710 | 0x51a717 | 2 |
| 11 | 0x51a718 | 0x51a71f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 7, 9, 5, 3, 1 | out_edges=5 |
| indirect_branch | 0 | 0x51a6e4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MiamiViceFlag | typedef Int32 sdword |
| parameter | ArmyFlag | typedef Int32 sdword |
| parameter | this | CRunningScript * |
| parameter | CopFlag | typedef Int32 sdword |
| parameter | PedModelIndex | typedef uint32 dword |
| parameter | FBIFlag | typedef Int32 sdword |
| parameter | SwatFlag | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872f10` | — | — | INDIRECTION | No | Yes |
| `0x8ba1f0` | — | — | DATA | No | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

