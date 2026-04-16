# Function: `FindAtomicFromNameCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x643e7c` |
| **Signature** | `RpAtomic * FindAtomicFromNameCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x643e7c` .. `0x643ecb` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:1225
DWARF DIE: bcf264
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x643e7c
 * Signature: RpAtomic * FindAtomicFromNameCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFrameNodeName @ 0x320fd0 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* ClothesBuilder.cpp:1225
   DWARF DIE: bcf264
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * FindAtomicFromNameCB(RpAtomic *pAtomic,void *pData)

{
  int iVar1;
  char *__s2;
  char *__s1;
  
                    /* Unresolved local var: RwFrame * pFrame@[???] */
  __s1 = *(char **)pData;
  __s2 = GetFrameNodeName((pAtomic->object).object.parent);
  iVar1 = strcasecmp(__s1,__s2);
  if (iVar1 == 0) {
    *(RpAtomic **)((long)pData + 8) = pAtomic;
    pAtomic = (RpAtomic *)0x0;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x643e94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x643e94` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x643e94` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x643e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x643e98` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 5 | `0x643e98` | **CAST** | `(unique, 0x1000003b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 6 | `0x643e9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320fd0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x643ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x643eac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x643eac` | **CBRANCH** | `` | `(ram, 0x643eb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x643eb0` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x643eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 12 | `0x643eb0` | **CAST** | `(unique, 0x10000043, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x643eb0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 14 | `0x643eb4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x643eb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 16 | `0x643eb8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x643ec8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 34 | 1 |
| __s1 | (register, 0x40a8, 8) | ? | — | 27 | 33 | 6 |
| __s2 | (register, 0x4000, 8) | ? | — | 29 | 33 | 4 |
| pData | (register, 0x4008, 8) | ? | — | 99 | 100 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 37 | 94 | 57 |
| pAtomic | (register, 0x4098, 8) | ? | — | 39 | 80 | 41 |
| pAtomic | (register, 0x4098, 8) | ? | — | 38 | 80 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __s2 | char * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAtomic | (register, 0x4098, 8) | 0x643eb8 | COPY@0x643eb8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x643e7c | — |
| block_1 | BlockNode | B1 | 0x643eb0 | — |
| block_2 | BlockNode | B2 | 0x643eb8 | — |
| stmt_0 | StmtNode | load | 0x643e94 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x643e94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x643e94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000023, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x643e94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x643e98 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x643e98 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4008, 8) | — | — |
| stmt_12 | StmtNode | call | 0x643e9c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x320fd0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | call | 0x643ea8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x643eac | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x643eac | 9 |
| expr_19 | ExprNode | None (ram, 0x643eb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x643eb0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x643eb0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x643eb0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000043, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x643eb0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x643eb4 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x643eb8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x643eb8 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | return | 0x643ec8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x643e94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x643e94 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x643e94 | (unique, 0x10000023, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 3 | 0x643e94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x8, 8) | inferred |
| 4 | 0x643e98 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 5 | 0x643e98 | (unique, 0x1000003b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000003b, 8) | (register, 0x4008, 8) | inferred |
| 6 | 0x643e9c | (register, 0x4000, 8) = (ram, 0x320fd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x320fd0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x643ea8 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x643eac | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x643eac | if ((unique, 0x31300, 1)) goto (ram, 0x643eb8, 1) |  | (ram, 0x643eb8, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x643eb0 | (unique, 0x1000004b, 8) = (unique, 0x10000043, 8) + (const, 0x8, 8) | (unique, 0x1000004b, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | exact |
| 11 | 0x643eb0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 12 | 0x643eb0 | (unique, 0x10000043, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000043, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x643eb0 | (unique, 0xc200, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004b, 8) | inferred |
| 14 | 0x643eb4 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x643eb8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 16 | 0x643eb8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x643ec8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x643e7c\n0x643eac"]
    BB1["Block 1\n0x643eb0\n0x643eb4"]
    BB2["Block 2\n0x643eb8\n0x643ec8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x643e7c | 0x643eac | 0 | 2 |
| 1 | 0x643eb0 | 0x643eb4 | 1 | 1 |
| 2 | 0x643eb8 | 0x643ec8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x643e7c\n0x643eaf"]
    BB1["Block 1\n0x643eb0\n0x643eb7"]
    BB2["Block 2\n0x643eb8\n0x643ecb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x643e7c | 0x643eaf | 13 |
| 1 | 0x643eb0 | 0x643eb7 | 2 |
| 2 | 0x643eb8 | 0x643ecb | 5 |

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
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320fd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindAtomicFromNameCB["FindAtomicFromNameCB"]
    GetFrameNodeName_callee["GetFrameNodeName"]
    FindAtomicFromNameCB -->|"call"| GetFrameNodeName_callee
    strcasecmp_callee["strcasecmp"]
    FindAtomicFromNameCB -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFrameNodeName` | `—` | `0x320fd0` | `0x643e9c` | No | Yes | GetFrameNodeName |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x643ea8` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94b870` | — | — | DATA | No | Yes |
| `0x87b0b0` | — | — | INDIRECTION | No | Yes |
| `0x8daf28` | — | — | DATA | No | Yes |
| `0x643f20` | CClothesBuilder::StoreBoneArray | CClothesBuilder | PARAM | No | Yes |
| `0x643ee0` | GetAtomicWithName | — | PARAM | No | Yes |
| `0x644008` | CClothesBuilder::BlendGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x644024` | CClothesBuilder::BlendGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x64403c` | CClothesBuilder::BlendGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x64328c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | PARAM | No | Yes |
| `0x645e9c` | CClothesBuilder::CopyGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x645eb0` | CClothesBuilder::CopyGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x6452a8` | CClothesBuilder::BlendGeometry | CClothesBuilder | PARAM | No | Yes |
| `0x6452bc` | CClothesBuilder::BlendGeometry | CClothesBuilder | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FindAtomicFromNameCB | — | WRITE | Yes | Yes |
