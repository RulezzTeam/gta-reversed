# Function: `ClearFlagForAll`

> **Qualified Name:** `CStreaming::ClearFlagForAll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497664` |
| **Signature** | `void ClearFlagForAll(uint32 flag)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x497664` .. `0x49769b` |

## Function Metadata

**Comment:**

streaming.cpp:3338
DWARF DIE: 48b3c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497664
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ClearFlagForAll(uint32 flag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* streaming.cpp:3338
   DWARF DIE: 48b3c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::ClearFlagForAll(uint32 flag)

{
  byte bVar1;
  uint8 *puVar2;
  long lVar3;
  
  bVar1 = (byte)flag ^ 0xff;
  lVar3 = 0x66cc;
  puVar2 = &ms_aInfoForModel[1].m_flags;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline void ClearFlag(CStreamingInfo * this, int32 flag) */
    lVar3 = lVar3 + -2;
    puVar2[-0x14] = bVar1 & puVar2[-0x14];
    *puVar2 = bVar1 & *puVar2;
    puVar2 = puVar2 + 0x28;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49766c` | **INT_XOR** | `(unique, 0x10000008, 1)` | `(unique, 0x1000000c, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 1 | `0x497670` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x66cc, 8)` | Direct copy/assignment of a value |
| 2 | `0x497674` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x497674` | **PTRADD** | `(unique, 0x10000016, 8)` | `(unique, 0x1000000e, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x497674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000016, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x497674` | **COPY** | `(unique, 0x10000026, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 6 | `0x497678` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x497678` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 8 | `0x497678` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000026, 8), (unique, 0x1000002e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x497678` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x49767c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 11 | `0x497680` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 12 | `0x497684` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x10000008, 1), (unique, 0x4d400, 1)` | Bitwise AND |
| 13 | `0x497688` | **INT_AND** | `(unique, 0x74800, 1)` | `(unique, 0x10000008, 1), (unique, 0x4a100, 1)` | Bitwise AND |
| 14 | `0x49768c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x49768c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 16 | `0x49768c` | **SUBPIECE** | `(unique, 0x1000000c, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x497690` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x497690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1)` | Store value to memory address |
| 19 | `0x497694` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x497694` | **CBRANCH** | `` | `(ram, 0x497678, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x497694` | **COPY** | `(unique, 0x1000002e, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x497698` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_XOR | Bitwise exclusive OR |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | ? | — | 19 | 52 | 33 |
| lVar3 | (register, 0x4050, 8) | ? | — | 5 | 52 | 47 |
| lVar3 | (register, 0x4050, 8) | ? | — | 19 | 52 | 33 |
| puVar2 | (unique, 0x10000026, 8) | ? | — | 51 | 73 | 22 |
| puVar2 | (unique, 0x1000002e, 8) | ? | — | 51 | 74 | 23 |
| puVar2 | (register, 0x4048, 8) | ? | — | 13 | 51 | 38 |
| bVar1 | (unique, 0x10000008, 1) | ? | — | 3 | 22 | 19 |
| flag | (register, 0x4000, 4) | ? | — | 68 | 68 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | 0x497678 | INT_ADD@0x497680 |
| puVar2 | (register, 0x4048, 8) | 0x497678 | PTRADD@0x497678, LOAD@0x49767c, PTRADD@0x49768c, PTRADD@0x497690, STORE@0x497690 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497664 | — |
| block_1 | BlockNode | B1 | 0x497678 | — |
| block_2 | BlockNode | B2 | 0x497698 | — |
| stmt_0 | StmtNode | assignment | 0x49766c | 0 |
| expr_1 | ExprNode | (unique, 0x10000008, 1) (unique, 0x1000000c, 1), (const, 0xff, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x497670 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x66cc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x497674 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000e, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x497674 | 3 |
| expr_7 | ExprNode | (unique, 0x10000016, 8) (unique, 0x1000000e, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_8 | StmtNode | assignment | 0x497674 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000016, 8), (const, 0x6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x497674 | 5 |
| expr_11 | ExprNode | (unique, 0x10000026, 8) (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x497678 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_14 | StmtNode | load | 0x497678 | 7 |
| expr_15 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x497678 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (unique, 0x10000026, 8), (unique, 0x1000002e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x497678 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_20 | StmtNode | load | 0x49767c | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x497680 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x497684 | 12 |
| expr_25 | ExprNode | (unique, 0x74e00, 1) (unique, 0x10000008, 1), (unique, 0x4d400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x497688 | 13 |
| expr_27 | ExprNode | (unique, 0x74800, 1) (unique, 0x10000008, 1), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x49768c | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (c... | — | — |
| stmt_30 | StmtNode | store | 0x49768c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x49768c | 16 |
| expr_33 | ExprNode | (unique, 0x1000000c, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x497690 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x497690 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x497694 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x497694 | 20 |
| expr_41 | ExprNode | None (ram, 0x497678, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x497694 | 21 |
| expr_43 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | return | 0x497698 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49766c | (unique, 0x10000008, 1) = int_xor((unique, 0x1000000c, 1), (const, 0xff, 1)) | (unique, 0x10000008, 1) | (unique, 0x1000000c, 1), (const, 0xff, 1) | inferred |
| 1 | 0x497670 | (register, 0x4050, 8) = copy((const, 0x66cc, 8)) | (register, 0x4050, 8) | (const, 0x66cc, 8) | inferred |
| 2 | 0x497674 | (unique, 0x1000000e, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000000e, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 3 | 0x497674 | (unique, 0x10000016, 8) = ptradd((unique, 0x1000000e, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000016, 8) | (unique, 0x1000000e, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 4 | 0x497674 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000016, 8), (const, 0x6, 8) | inferred |
| 5 | 0x497674 | (unique, 0x10000026, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000026, 8) | (unique, 0x23700, 8) | inferred |
| 6 | 0x497678 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 7 | 0x497678 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 8 | 0x497678 | (register, 0x4048, 8) = phi((unique, 0x10000026, 8), (unique, 0x1000002e, 8)) | (register, 0x4048, 8) | (unique, 0x10000026, 8), (unique, 0x1000002e, 8) | inferred |
| 9 | 0x497678 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 10 | 0x49767c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 11 | 0x497680 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffffe, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8) | exact |
| 12 | 0x497684 | (unique, 0x74e00, 1) = int_and((unique, 0x10000008, 1), (unique, 0x4d400, 1)) | (unique, 0x74e00, 1) | (unique, 0x10000008, 1), (unique, 0x4d400, 1) | inferred |
| 13 | 0x497688 | (unique, 0x74800, 1) = int_and((unique, 0x10000008, 1), (unique, 0x4a100, 1)) | (unique, 0x74800, 1) | (unique, 0x10000008, 1), (unique, 0x4a100, 1) | inferred |
| 14 | 0x49768c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 15 | 0x49768c | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 16 | 0x49768c | (unique, 0x1000000c, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000000c, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x497690 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x28, 8), (const, 0x1, 8) | inferred |
| 18 | 0x497690 | *((register, 0x4048, 8)) = (unique, 0x74800, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74800, 1) | exact |
| 19 | 0x497694 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 20 | 0x497694 | if ((unique, 0x31400, 1)) goto (ram, 0x497678, 1) |  | (ram, 0x497678, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x497694 | (unique, 0x1000002e, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000002e, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x497698 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x497664\n0x497674"]
    BB1["Block 1\n0x497678\n0x497694"]
    BB2["Block 2\n0x497698\n0x497698"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497664 | 0x497674 | 0 | 1 |
| 1 | 0x497678 | 0x497694 | 2 | 2 |
| 2 | 0x497698 | 0x497698 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x497664\n0x497677"]
    BB1["Block 1\n0x497678\n0x497697"]
    BB2["Block 2\n0x497698\n0x49769b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497664 | 0x497677 | 5 |
| 1 | 0x497678 | 0x497697 | 8 |
| 2 | 0x497698 | 0x49769b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearFlagForAll["ClearFlagForAll"]
    ClearFlagForAll_caller["ClearFlagForAll"]
    ClearFlagForAll_caller --> ClearFlagForAll
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearFlagForAll` | `CStreaming` | `0x324d10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943738` | — | — | DATA | No | Yes |
| `0x324d1c` | CStreaming::ClearFlagForAll | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b30` | — | — | INDIRECTION | No | Yes |
| `0x8b04b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CStreaming::ClearFlagForAll | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

