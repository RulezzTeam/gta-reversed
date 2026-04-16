# Function: `Save`

> **Qualified Name:** `CStreaming::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x679470` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x679470` .. `0x6794d7` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:1184
DWARF DIE: ce8023
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x679470
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: uint8[4] | uint8[4
 */

/* savegame_overlay.cpp:1184
   DWARF DIE: ce8023
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::Save(void)

{
  long lVar1;
  uint8 *puVar2;
  uint8 local_24 [4];
  
                    /* Unresolved local var: uint8 flags@[???] */
  lVar1 = 0x66cc;
  puVar2 = &ms_aInfoForModel[0].m_status;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    local_24[0] = 0xff;
    if (*puVar2 == '\x01') {
      local_24[0] = puVar2[-10];
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_24,1);
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + 0x14;
  } while (lVar1 != 0);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x679488` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x66cc, 8)` | Direct copy/assignment of a value |
| 1 | `0x679490` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x679490` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000016, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x679494` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 4 | `0x679494` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x679494` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x679498` | **COPY** | `(stack, 0xffffffffffffffdc, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 7 | `0x67949c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 8 | `0x6794a0` | **CBRANCH** | `` | `(ram, 0x6794ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6794a4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6794a4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x6794ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (unique, 0x4d400, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6794ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6794b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 14 | `0x6794b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(stack, 0xffffffffffffffdc, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6794b8` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 16 | `0x6794bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6794c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x6794c0` | **CBRANCH** | `` | `(ram, 0x679494, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6794d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x6794d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | ? | — | 70 | 153 | 83 |
| lVar1 | (register, 0x4098, 8) | ? | — | 25 | 153 | 128 |
| lVar1 | (register, 0x4098, 8) | ? | — | 70 | 153 | 83 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 154 | 178 | 24 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 74 | 154 | 80 |
| puVar2 | (register, 0x40a0, 8) | ? | — | 37 | 154 | 117 |
| local_24 | (unique, 0x4d400, 1) | ? | — | 55 | 167 | 112 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 41 | 167 | 126 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 165 | 167 | 2 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 165 | 165 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x679494 | INT_ADD@0x6794b8 |
| puVar2 | (register, 0x40a0, 8) | 0x679494 | LOAD@0x679494, PTRADD@0x6794a4, PTRADD@0x6794bc |
| local_24 | (stack, 0xffffffffffffffdc, 1) | 0x6794ac | INDIRECT@0x6794b4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 22

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x679470 | — |
| block_1 | BlockNode | B1 | 0x679494 | — |
| block_2 | BlockNode | B2 | 0x6794a4 | — |
| block_3 | BlockNode | B3 | 0x6794ac | — |
| block_4 | BlockNode | B4 | 0x6794c4 | — |
| stmt_0 | StmtNode | assignment | 0x679488 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x66cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x679490 | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x679490 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000016, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x679494 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x679494 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x679494 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x679498 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffdc, 1) (const, 0xff, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x67949c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6794a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x6794ac, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6794a4 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x6794a4 | 10 |
| expr_21 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6794ac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (unique, 0x4d4... | — | — |
| stmt_24 | StmtNode | assignment | 0x6794ac | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6794b4 | 13 |
| expr_27 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6794b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffdc, 1) (stack, 0xffffffffffffffdc, 1), (const, 0x45, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6794b8 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6794bc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6794c0 | 17 |
| expr_35 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6794c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x679494, 1), (unique, 0x31400, 1) | — | — |
| stmt_38 | StmtNode | return | 0x6794d4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6794d4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x679488 | (register, 0x4098, 8) = copy((const, 0x66cc, 8)) | (register, 0x4098, 8) | (const, 0x66cc, 8) | inferred |
| 1 | 0x679490 | (unique, 0x10000016, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 2 | 0x679490 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000016, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000016, 8), (const, 0x10, 8) | inferred |
| 3 | 0x679494 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 4 | 0x679494 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 5 | 0x679494 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x679498 | (stack, 0xffffffffffffffdc, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffdc, 1) | (const, 0xff, 1) | inferred |
| 7 | 0x67949c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 8 | 0x6794a0 | if ((register, 0x108, 1)) goto (ram, 0x6794ac, 1) |  | (ram, 0x6794ac, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6794a4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 10 | 0x6794a4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x6794ac | (stack, 0xffffffffffffffdc, 1) = phi((stack, 0xffffffffffffffdc, 1), (unique, 0x4d400, 1)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (unique, 0x4d400, 1) | inferred |
| 12 | 0x6794ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x6794b4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 14 | 0x6794b4 | (stack, 0xffffffffffffffdc, 1) = indirect((stack, 0xffffffffffffffdc, 1), (const, 0x45, 4)) | (stack, 0xffffffffffffffdc, 1) | (stack, 0xffffffffffffffdc, 1), (const, 0x45, 4) | inferred |
| 15 | 0x6794b8 | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | exact |
| 16 | 0x6794bc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 17 | 0x6794c0 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6794c0 | if ((unique, 0x31400, 1)) goto (ram, 0x679494, 1) |  | (ram, 0x679494, 1), (unique, 0x31400, 1) | inferred |
| 19 | 0x6794d4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x6794d4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x679470\n0x679490"]
    BB1["Block 1\n0x679494\n0x6794a0"]
    BB2["Block 2\n0x6794a4\n0x6794a8"]
    BB3["Block 3\n0x6794ac\n0x6794c0"]
    BB4["Block 4\n0x6794c4\n0x6794d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x679470 | 0x679490 | 0 | 1 |
| 1 | 0x679494 | 0x6794a0 | 2 | 2 |
| 2 | 0x6794a4 | 0x6794a8 | 1 | 1 |
| 3 | 0x6794ac | 0x6794c0 | 2 | 2 |
| 4 | 0x6794c4 | 0x6794d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x679470\n0x679493"]
    BB1["Block 1\n0x679494\n0x6794a3"]
    BB2["Block 2\n0x6794a4\n0x6794ab"]
    BB3["Block 3\n0x6794ac\n0x6794c3"]
    BB4["Block 4\n0x6794c4\n0x6794d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x679470 | 0x679493 | 9 |
| 1 | 0x679494 | 0x6794a3 | 4 |
| 2 | 0x6794a4 | 0x6794ab | 2 |
| 3 | 0x6794ac | 0x6794c3 | 6 |
| 4 | 0x6794c4 | 0x6794d7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CStreaming` | `0x31be30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6794b4` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93efc8` | — | — | DATA | No | Yes |
| `0x31be3c` | CStreaming::Save | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x87c040` | — | — | INDIRECTION | No | Yes |
| `0x8df308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CStreaming::Save | CStreaming | WRITE | Yes | Yes |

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

