# Function: `FrameFindByHashKeyCBskin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a618` |
| **Signature** | `void FrameFindByHashKeyCBskin(AnimBlendFrameData * pFrameData, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x56a618` .. `0x56a657` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:108
DWARF DIE: 85b525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a618
 * Signature: void FrameFindByHashKeyCBskin(AnimBlendFrameData * pFrameData, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertBoneTag2BoneName @ 0x327b60 | (global)
 * CALLEE: GetUppercaseKey @ 0x32d8e0 | CKeyGen
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: AnimBlendFrameData * | AnimBlendFrameData
 * TYPE: void * | void
 */

/* RpAnimBlendClump.cpp:108
   DWARF DIE: 85b525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FrameFindByHashKeyCBskin(AnimBlendFrameData *pFrameData,void *pData)

{
  uint32 uVar1;
  char *pString;
  
                    /* Unresolved local var: char * animName@[???] */
  pString = ConvertBoneTag2BoneName(pFrameData->boneTag);
  if ((pString != (char *)0x0) &&
     (uVar1 = CKeyGen::GetUppercaseKey(pString), uVar1 == (uint32)pData)) {
    pFrameDataFound = pFrameData;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56a628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327b60, 8), (unique, 0x48f00, 4)` | Direct function call |
| 3 | `0x56a630` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x56a634` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x56a634` | **CBRANCH** | `` | `(ram, 0x56a64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x56a638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x56a638` | **INDIRECT** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x56a63c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40a0, 4)` | Integer equality comparison (==) |
| 9 | `0x56a63c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x56a640` | **CBRANCH** | `` | `(ram, 0x56a64c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56a648` | **COPY** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x56a64c` | **MULTIEQUAL** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x10000020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x56a654` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x56a654` | **COPY** | `(ram, 0xca9630, 8)` | `(ram, 0xca9630, 8)` | Direct copy/assignment of a value |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 25 | 29 | 4 |
| uVar1 | (register, 0x4000, 4) | ? | — | 29 | 34 | 5 |
| pFrameData | (register, 0x4000, 8) | ? | — | 135 | 136 | 1 |
| pData | (register, 0x4008, 8) | ? | — | 111 | 111 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFrameData | AnimBlendFrameData * | 1 |
| pData | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 35 | Edges: 34

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a618 | — |
| block_1 | BlockNode | B1 | 0x56a638 | — |
| block_2 | BlockNode | B2 | 0x56a644 | — |
| block_3 | BlockNode | B3 | 0x56a64c | — |
| stmt_0 | StmtNode | load | 0x56a628 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a628 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56a630 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x327b60, 8), (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a630 | 3 |
| expr_7 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a634 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x56a634 | 5 |
| expr_11 | ExprNode | None (ram, 0x56a64c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x56a638 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x32d8e0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56a638 | 7 |
| expr_15 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (const, 0x1d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a63c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x40a0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a63c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x56a640 | 10 |
| expr_21 | ExprNode | None (ram, 0x56a64c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a648 | 11 |
| expr_23 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56a64c | 12 |
| expr_25 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x1000002... | — | — |
| stmt_26 | StmtNode | return | 0x56a654 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a654 | 14 |
| expr_29 | ExprNode | (ram, 0xca9630, 8) (ram, 0xca9630, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56a628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x56a630 | (register, 0x4000, 8) = (ram, 0x327b60, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x327b60, 8), (unique, 0x48f00, 4) | inferred |
| 3 | 0x56a630 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x19, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x19, 4) | inferred |
| 4 | 0x56a634 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56a634 | if ((unique, 0x31600, 1)) goto (ram, 0x56a64c, 1) |  | (ram, 0x56a64c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x56a638 | (register, 0x4000, 4) = (ram, 0x32d8e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32d8e0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x56a638 | (ram, 0xca9630, 8) = indirect((ram, 0xca9630, 8), (const, 0x1d, 4)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (const, 0x1d, 4) | inferred |
| 8 | 0x56a63c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x40a0, 4) | inferred |
| 9 | 0x56a63c | (register, 0x40a0, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 10 | 0x56a640 | if ((register, 0x108, 1)) goto (ram, 0x56a64c, 1) |  | (ram, 0x56a64c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x56a648 | (unique, 0x10000020, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x56a64c | (ram, 0xca9630, 8) = phi((ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x10000020, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8), (ram, 0xca9630, 8), (unique, 0x10000020, 8) | inferred |
| 13 | 0x56a654 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x56a654 | (ram, 0xca9630, 8) = copy((ram, 0xca9630, 8)) | (ram, 0xca9630, 8) | (ram, 0xca9630, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a618\n0x56a634"]
    BB1["Block 1\n0x56a638\n0x56a640"]
    BB2["Block 2\n0x56a644\n0x56a648"]
    BB3["Block 3\n0x56a64c\n0x56a654"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a618 | 0x56a634 | 0 | 2 |
| 1 | 0x56a638 | 0x56a640 | 1 | 2 |
| 2 | 0x56a644 | 0x56a648 | 1 | 1 |
| 3 | 0x56a64c | 0x56a654 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x56a618\n0x56a637"]
    BB1["Block 1\n0x56a638\n0x56a643"]
    BB2["Block 2\n0x56a644\n0x56a64b"]
    BB3["Block 3\n0x56a64c\n0x56a657"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a618 | 0x56a637 | 8 |
| 1 | 0x56a638 | 0x56a643 | 3 |
| 2 | 0x56a644 | 0x56a64b | 2 |
| 3 | 0x56a64c | 0x56a657 | 3 |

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
| call_arg | callee: (ram, 0x32d8e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FrameFindByHashKeyCBskin["FrameFindByHashKeyCBskin"]
    ConvertBoneTag2BoneName_callee["ConvertBoneTag2BoneName"]
    FrameFindByHashKeyCBskin -->|"call"| ConvertBoneTag2BoneName_callee
    GetUppercaseKey_callee["GetUppercaseKey"]
    FrameFindByHashKeyCBskin -->|"call"| GetUppercaseKey_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertBoneTag2BoneName` | `—` | `0x327b60` | `0x56a630` | No | Yes | ConvertBoneTag2BoneName |
| `GetUppercaseKey` | `CKeyGen` | `0x32d8e0` | `0x56a638` | No | Yes | GetUppercaseKey |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8760d8` | — | — | INDIRECTION | No | Yes |
| `0x8c6158` | — | — | DATA | No | Yes |
| `0x56a5e8` | RpAnimBlendClumpFindFrameFromHashKey | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FrameFindByHashKeyCBskin | — | WRITE | Yes | Yes |
