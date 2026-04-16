# Function: `FrameFindByNameCBskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a518` |
| **Signature** | `void FrameFindByNameCBskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x56a518` .. `0x56a55f` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:60
DWARF DIE: 85b3d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a518
 * Signature: void FrameFindByNameCBskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertBoneTag2BoneName @ 0x327b60 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: void * | void
 */

/* RpAnimBlendClump.cpp:60
   DWARF DIE: 85b3d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameFindByNameCBskin(AnimBlendFrameData *pFrameData,void *pData)

{
  int iVar1;
  char *__s2;
  
                    /* Unresolved local var: char * animName@[???] */
  __s2 = ConvertBoneTag2BoneName(pFrameData->boneTag);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
  if ((__s2 != (char *)0x0) && (iVar1 = strcasecmp(pData,__s2), iVar1 == 0)) {
    pFrameDataFound = pFrameData;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56a528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327b60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 3 | `0x56a530` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56a538` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x56a538` | **CBRANCH** | `` | `(ram, 0x56a554, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56a544` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x56a544` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56a548` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x56a548` | **CBRANCH** | `` | `(ram, 0x56a554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x56a550` | **COPY** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x56a554` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x1000001c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x56a55c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x56a55c` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (register, 0x4000, 8) | ? | — | 25 | 32 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 33 | 1 |
| pFrameData | (register, 0x4000, 8) | ? | — | 110 | 111 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a518 | — |
| block_1 | BlockNode | B1 | 0x56a53c | — |
| block_2 | BlockNode | B2 | 0x56a54c | — |
| block_3 | BlockNode | B3 | 0x56a554 | — |
| stmt_0 | StmtNode | load | 0x56a528 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a528 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56a530 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327b60, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a530 | 3 |
| expr_7 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a538 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x56a538 | 5 |
| expr_11 | ExprNode | None (ram, 0x56a554, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x56a544 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x56a544 | 7 |
| expr_15 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a548 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x56a548 | 9 |
| expr_19 | ExprNode | None (ram, 0x56a554, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x56a550 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a554 | 11 |
| expr_23 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x1000001... | — | — |
| stmt_24 | StmtNode | return | 0x56a55c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a55c | 13 |
| expr_27 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a528 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56a528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x56a530 | (register, 0x4000, 8) = (ram, 0x327b60, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x327b60, 8), (unique, 0x48f00, 4) | inferred |
| 3 | 0x56a530 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x19, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x19, 4) | inferred |
| 4 | 0x56a538 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56a538 | if ((unique, 0x31600, 1)) goto (ram, 0x56a554, 1) |  | (ram, 0x56a554, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x56a544 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4008, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x56a544 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x20, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x20, 4) | inferred |
| 8 | 0x56a548 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x56a548 | if ((unique, 0x31300, 1)) goto (ram, 0x56a554, 1) |  | (ram, 0x56a554, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x56a550 | (unique, 0x1000001c, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x56a554 | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x1000001c, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x1000001c, 8) | inferred |
| 12 | 0x56a55c | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x56a55c | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a518\n0x56a538"]
    BB1["Block 1\n0x56a53c\n0x56a548"]
    BB2["Block 2\n0x56a54c\n0x56a550"]
    BB3["Block 3\n0x56a554\n0x56a55c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a518 | 0x56a538 | 0 | 2 |
| 1 | 0x56a53c | 0x56a548 | 1 | 2 |
| 2 | 0x56a54c | 0x56a550 | 1 | 1 |
| 3 | 0x56a554 | 0x56a55c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a518\n0x56a53b"]
    BB1["Block 1\n0x56a53c\n0x56a54b"]
    BB2["Block 2\n0x56a54c\n0x56a553"]
    BB3["Block 3\n0x56a554\n0x56a55f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a518 | 0x56a53b | 9 |
| 1 | 0x56a53c | 0x56a54b | 4 |
| 2 | 0x56a54c | 0x56a553 | 2 |
| 3 | 0x56a554 | 0x56a55f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFrameData | AnimBlendFrameData * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327b60, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameFindByNameCBskin["FrameFindByNameCBskin"]
    ConvertBoneTag2BoneName_callee["ConvertBoneTag2BoneName"]
    FrameFindByNameCBskin -->|"call"| ConvertBoneTag2BoneName_callee
    strcasecmp_callee["strcasecmp"]
    FrameFindByNameCBskin -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertBoneTag2BoneName` | `—` | `0x327b60` | `0x56a530` | No | Yes | ConvertBoneTag2BoneName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x56a544` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760c0` | — | — | INDIRECTION | No | Yes |
| `0x8c60f8` | — | — | DATA | No | Yes |
| `0x56a4e8` | RpAnimBlendClumpFindFrame | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameFindByNameCBskin | — | WRITE | Yes | Yes |
