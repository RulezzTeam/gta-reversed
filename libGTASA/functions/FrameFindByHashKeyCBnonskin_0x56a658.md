# Function: `FrameFindByHashKeyCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a658` |
| **Signature** | `void FrameFindByHashKeyCBnonskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x56a658` .. `0x56a693` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:124
DWARF DIE: 85b56c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a658
 * Signature: void FrameFindByHashKeyCBnonskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: void * | void
 */

/* RpAnimBlendClump.cpp:124
   DWARF DIE: 85b56c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameFindByHashKeyCBnonskin(AnimBlendFrameData *pFrameData,void *pData)

{
  uint32 uVar1;
  char *pString;
  
  pString = GetFrameNodeName((pFrameData->field_2).pFrame);
  uVar1 = CKeyGen::GetUppercaseKey(pString);
  if (uVar1 == (uint32)pData) {
    pFrameDataFound = pFrameData;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 1 | `0x56a668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a668` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a670` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x56a670` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56a674` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x56a674` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56a678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer equality comparison (==) |
| 8 | `0x56a678` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x56a67c` | **CBRANCH** | `` | `(ram, 0x56a688, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56a684` | **COPY** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x56a688` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (unique, 0x1000001f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56a690` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x56a690` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 24 | 26 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 26 | 31 | 5 |
| pFrameData | (register, 0x4000, 8) | ? | — | 111 | 112 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 94 | 94 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a658 | — |
| block_1 | BlockNode | B1 | 0x56a680 | — |
| block_2 | BlockNode | B2 | 0x56a688 | — |
| stmt_0 | StmtNode | load | 0x56a668 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a668 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a668 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x56a670 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a670 | 4 |
| expr_9 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | call | 0x56a674 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x56a674 | 6 |
| expr_13 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a678 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a678 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x56a67c | 9 |
| expr_19 | ExprNode | None (ram, 0x56a688, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a684 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a688 | 11 |
| expr_23 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_24 | StmtNode | return | 0x56a690 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a690 | 13 |
| expr_27 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a668 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 1 | 0x56a668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56a668 | (unique, 0x10000027, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000027, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x56a670 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x56a670 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x18, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x18, 4) | inferred |
| 5 | 0x56a674 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x56a674 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x1a, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x56a678 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 8 | 0x56a678 | (register, 0x40a0, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 9 | 0x56a67c | if ((register, 0x108, 1)) goto (ram, 0x56a688, 1) |  | (ram, 0x56a688, 1), (register, 0x108, 1) | inferred |
| 10 | 0x56a684 | (unique, 0x1000001f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x56a688 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (unique, 0x1000001f, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (unique, 0x1000001f, 8) | inferred |
| 12 | 0x56a690 | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x56a690 | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a658\n0x56a67c"]
    BB1["Block 1\n0x56a680\n0x56a684"]
    BB2["Block 2\n0x56a688\n0x56a690"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a658 | 0x56a67c | 0 | 2 |
| 1 | 0x56a680 | 0x56a684 | 1 | 1 |
| 2 | 0x56a688 | 0x56a690 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a658\n0x56a67f"]
    BB1["Block 1\n0x56a680\n0x56a687"]
    BB2["Block 2\n0x56a688\n0x56a693"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a658 | 0x56a67f | 10 |
| 1 | 0x56a680 | 0x56a687 | 2 |
| 2 | 0x56a688 | 0x56a693 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameFindByHashKeyCBnonskin["FrameFindByHashKeyCBnonskin"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    FrameFindByHashKeyCBnonskin -->|"call"| GetFrameNodeName_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    FrameFindByHashKeyCBnonskin -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x56a670` | No | Yes | GetFrameNodeName |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x56a674` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760e0` | — | — | INDIRECTION | No | Yes |
| `0x8c6178` | — | — | DATA | No | Yes |
| `0x56a5f8` | RpAnimBlendClumpFindFrameFromHashKey | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameFindByHashKeyCBnonskin | — | WRITE | Yes | Yes |
