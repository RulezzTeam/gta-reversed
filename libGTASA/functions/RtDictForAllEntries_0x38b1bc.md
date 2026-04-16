# Function: `RtDictForAllEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38b1bc` |
| **Signature** | `RtDict * RtDictForAllEntries(RtDict * dict, RtDictEntryCallBack * callBack, void * data)` |
| **Return Type** | `RtDict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x38b1bc` .. `0x38b227` |

## Function Metadata

**Comment:**

rtdict.cpp:496
DWARF DIE: 167b62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38b1bc
 * Signature: RtDict * RtDictForAllEntries(RtDict * dict, RtDictEntryCallBack * callBack, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSListGetEnd @ 0x323400 | (global)
 * CALLEE: _rwSListGetBegin @ 0x32c490 | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: RtDict * | RtDict
 * TYPE: RtDictEntryCallBack * | RtDictEntryCallBack
 * TYPE: void * | void
 * TYPE: typedef RtDictEntryType void * | typedef RtDictEntryType void
 */

/* rtdict.cpp:496
   DWARF DIE: 167b62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RtDict * RtDictForAllEntries(RtDict *dict,RtDictEntryCallBack *callBack,void *data)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  RtDictEntryType pvVar3;
  
                    /* Unresolved local var: Iterator.conflict iter@[???] */
  puVar1 = _rwSListGetEnd(dict->entries);
  puVar2 = _rwSListGetBegin(dict->entries);
  do {
    if (puVar1 == puVar2) {
      return dict;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: _rwPtrDictEntry ptrDictEntry@[???] */
    pvVar3 = (*callBack)((RtDictEntryType)*puVar2,data);
    puVar2 = puVar2 + 1;
  } while (pvVar3 != (RtDictEntryType)0x0);
  return dict;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38b1d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38b1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38b1e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323400, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x38b1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38b1e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38b1f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c490, 8), (register, 0x4040, 8)` | Direct function call |
| 6 | `0x38b1f4` | **COPY** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 7 | `0x38b1f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 8 | `0x38b1f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000003b, 8), (unique, 0x10000043, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x38b1fc` | **CBRANCH** | `` | `(ram, 0x38b210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38b200` | **LOAD** | `(unique, 0x1000004b, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 11 | `0x38b200` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x38b200` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 13 | `0x38b208` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x38b20c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x38b20c` | **CBRANCH** | `` | `(ram, 0x38b1f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x38b20c` | **COPY** | `(unique, 0x10000043, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 17 | `0x38b210` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x38b210` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x38b224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x38b224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (register, 0x4000, 8) | ? | — | 34 | 46 | 12 |
| dict | (register, 0x4000, 8) | ? | — | 61 | 202 | 141 |
| callBack | (register, 0x4008, 8) | ? | — | 58 | 58 | 0 |
| data | (register, 0x4010, 8) | ? | — | 58 | 58 | 0 |
| puVar2 | (unique, 0x1000003b, 8) | ? | — | 159 | 204 | 45 |
| puVar2 | (unique, 0x10000043, 8) | ? | — | 159 | 205 | 46 |
| puVar2 | (register, 0x4000, 8) | ? | — | 40 | 204 | 164 |
| puVar2 | (register, 0x40b8, 8) | ? | — | 46 | 203 | 157 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dict | RtDict * | 1 |
| callBack | RtDictEntryCallBack * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar1 | undefined8 * | (register, 0x4000, 8) |
| dict | RtDict * | (register, 0x4000, 8) |
| puVar2 | undefined8 * | (register, 0x4000, 8) |
| pvVar3 | typedef RtDictEntryType void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (register, 0x40b8, 8) | 0x38b1f8 | INT_EQUAL@0x38b1f8, PTRADD@0x38b200, LOAD@0x38b200 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38b1bc | — |
| block_1 | BlockNode | B1 | 0x38b1f8 | — |
| block_2 | BlockNode | B2 | 0x38b210 | — |
| block_3 | BlockNode | B3 | 0x38b200 | — |
| block_4 | BlockNode | B4 | 0x38b210 | — |
| stmt_0 | StmtNode | load | 0x38b1d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38b1d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38b1e0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x323400, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38b1e4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38b1e4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x38b1f0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32c490, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38b1f4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38b1f8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38b1f8 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x38b1fc | 9 |
| expr_19 | ExprNode | None (ram, 0x38b210, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x38b200 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38b200 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38b200 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_26 | StmtNode | call | 0x38b208 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x38b20c | 14 |
| expr_29 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x38b20c | 15 |
| expr_31 | ExprNode | None (ram, 0x38b1f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x38b20c | 16 |
| expr_33 | ExprNode | (unique, 0x10000043, 8) (register, 0x40b8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38b210 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38b210 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x38b224 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x38b224 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38b1d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38b1d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x38b1e0 | (register, 0x4000, 8) = (ram, 0x323400, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323400, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x38b1e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38b1e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x38b1f0 | (register, 0x4000, 8) = (ram, 0x32c490, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x32c490, 8), (register, 0x4040, 8) | inferred |
| 6 | 0x38b1f4 | (unique, 0x1000003b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x38b1f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 8 | 0x38b1f8 | (register, 0x40b8, 8) = phi((unique, 0x1000003b, 8), (unique, 0x10000043, 8)) | (register, 0x40b8, 8) | (unique, 0x1000003b, 8), (unique, 0x10000043, 8) | inferred |
| 9 | 0x38b1fc | if ((register, 0x108, 1)) goto (ram, 0x38b210, 1) |  | (ram, 0x38b210, 1), (register, 0x108, 1) | inferred |
| 10 | 0x38b200 | (unique, 0x1000004b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000004b, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 11 | 0x38b200 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x38b200 | (register, 0x4000, 8) = cast((unique, 0x1000004b, 8)) | (register, 0x4000, 8) | (unique, 0x1000004b, 8) | inferred |
| 13 | 0x38b208 | (register, 0x4000, 8) = (register, 0x4008, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x38b20c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x38b20c | if ((unique, 0x31400, 1)) goto (ram, 0x38b1f8, 1) |  | (ram, 0x38b1f8, 1), (unique, 0x31400, 1) | inferred |
| 16 | 0x38b20c | (unique, 0x10000043, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000043, 8) | (register, 0x40b8, 8) | inferred |
| 17 | 0x38b210 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x38b210 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x38b224 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x38b224 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b1bc\n0x38b1f4"]
    BB1["Block 1\n0x38b1f8\n0x38b1fc"]
    BB2["Block 2\n0x38b210\n0x38b224"]
    BB3["Block 3\n0x38b200\n0x38b20c"]
    BB4["Block 4\n0x38b210\n0x38b224"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38b1bc | 0x38b1f4 | 0 | 1 |
| 1 | 0x38b1f8 | 0x38b1fc | 2 | 2 |
| 2 | 0x38b210 | 0x38b224 | 1 | 0 |
| 3 | 0x38b200 | 0x38b20c | 1 | 2 |
| 4 | 0x38b210 | 0x38b224 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x38b1bc\n0x38b1f7"]
    BB1["Block 1\n0x38b1f8\n0x38b1ff"]
    BB2["Block 2\n0x38b200\n0x38b20f"]
    BB3["Block 3\n0x38b210\n0x38b227"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38b1bc | 0x38b1f7 | 15 |
| 1 | 0x38b1f8 | 0x38b1ff | 2 |
| 2 | 0x38b200 | 0x38b20f | 4 |
| 3 | 0x38b210 | 0x38b227 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 1 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dict | RtDict * |
| parameter | callBack | RtDictEntryCallBack * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323400, 8) |
| call_arg | callee: (ram, 0x32c490, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtDictForAllEntries["RtDictForAllEntries"]
    _rwSListGetEnd_callee["_rwSListGetEnd"]
    RtDictForAllEntries -->|"call"| _rwSListGetEnd_callee
    _rwSListGetBegin_callee["_rwSListGetBegin"]
    RtDictForAllEntries -->|"call"| _rwSListGetBegin_callee
    None_callee[""]
    RtDictForAllEntries --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSListGetEnd` | `—` | `0x323400` | `0x38b1e0` | No | Yes | _rwSListGetEnd |
| `_rwSListGetBegin` | `—` | `0x32c490` | `0x38b1f0` | No | Yes | _rwSListGetBegin |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x38b208` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869b28` | — | — | INDIRECTION | No | Yes |
| `0x893678` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RtDictForAllEntries | — | WRITE | Yes | Yes |
