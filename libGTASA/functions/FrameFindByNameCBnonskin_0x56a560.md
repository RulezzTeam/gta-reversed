# Function: `FrameFindByNameCBnonskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a560` |
| **Signature** | `void FrameFindByNameCBnonskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56a560` .. `0x56a59f` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:77
DWARF DIE: 85b43f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a560
 * Signature: void FrameFindByNameCBnonskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 */

/* RpAnimBlendClump.cpp:77
   DWARF DIE: 85b43f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameFindByNameCBnonskin(AnimBlendFrameData *pFrameData,void *pData)

{
  int iVar1;
  char *__s2;
  
  __s2 = GetFrameNodeName((pFrameData->field_2).pFrame);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
  iVar1 = strcasecmp(pData,__s2);
  if (iVar1 == 0) {
    pFrameDataFound = pFrameData;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a570` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 1 | `0x56a570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a570` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x56a578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x56a578` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56a584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x56a584` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x56a588` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x56a588` | **CBRANCH** | `` | `(ram, 0x56a594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x56a590` | **COPY** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x56a594` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (unique, 0x1000001b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x56a59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x56a59c` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| __s2 | (register, 0x4000, 8) | ? | — | 24 | 28 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 29 | 1 |
| pFrameData | (register, 0x4000, 8) | ? | — | 90 | 91 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pFrameData | AnimBlendFrameData * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a560 | — |
| block_1 | BlockNode | B1 | 0x56a58c | — |
| block_2 | BlockNode | B2 | 0x56a594 | — |
| stmt_0 | StmtNode | load | 0x56a570 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a570 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x56a570 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | call | 0x56a578 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a578 | 4 |
| expr_9 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x18, 4) | — | — |
| stmt_10 | StmtNode | call | 0x56a584 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x56a584 | 6 |
| expr_13 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x1c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a588 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x56a588 | 8 |
| expr_17 | ExprNode | None (ram, 0x56a594, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a590 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a594 | 10 |
| expr_21 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_22 | StmtNode | return | 0x56a59c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a59c | 12 |
| expr_25 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a570 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 1 | 0x56a570 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x56a570 | (unique, 0x10000023, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000023, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 3 | 0x56a578 | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x56a578 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x18, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x18, 4) | inferred |
| 5 | 0x56a584 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x56a584 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x1c, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x1c, 4) | inferred |
| 7 | 0x56a588 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x56a588 | if ((unique, 0x31300, 1)) goto (ram, 0x56a594, 1) |  | (ram, 0x56a594, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x56a590 | (unique, 0x1000001b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x56a594 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (unique, 0x1000001b, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (unique, 0x1000001b, 8) | inferred |
| 11 | 0x56a59c | return  |  | (const, 0x0, 8) | inferred |
| 12 | 0x56a59c | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a560\n0x56a588"]
    BB1["Block 1\n0x56a58c\n0x56a590"]
    BB2["Block 2\n0x56a594\n0x56a59c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a560 | 0x56a588 | 0 | 2 |
| 1 | 0x56a58c | 0x56a590 | 1 | 1 |
| 2 | 0x56a594 | 0x56a59c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a560\n0x56a58b"]
    BB1["Block 1\n0x56a58c\n0x56a593"]
    BB2["Block 2\n0x56a594\n0x56a59f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a560 | 0x56a58b | 11 |
| 1 | 0x56a58c | 0x56a593 | 2 |
| 2 | 0x56a594 | 0x56a59f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pFrameData | AnimBlendFrameData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameFindByNameCBnonskin["FrameFindByNameCBnonskin"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    FrameFindByNameCBnonskin -->|"call"| GetFrameNodeName_callee
    strcasecmp_callee["strcasecmp"]
    FrameFindByNameCBnonskin -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x56a578` | No | Yes | GetFrameNodeName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x56a584` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760c8` | — | — | INDIRECTION | No | Yes |
| `0x8c6118` | — | — | DATA | No | Yes |
| `0x56a4f4` | RpAnimBlendClumpFindFrame | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameFindByNameCBnonskin | — | WRITE | Yes | Yes |
