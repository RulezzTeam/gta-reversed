# Function: `RwTexDictionaryRemoveTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37415c` |
| **Signature** | `RwTexture * RwTexDictionaryRemoveTexture(RwTexture * texture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x37415c` .. `0x37417b` |

## Function Metadata

**Comment:**

batextur.cpp:2258
DWARF DIE: f24ea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37415c
 * Signature: RwTexture * RwTexDictionaryRemoveTexture(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwLLLink * | RwLLLink
 * TYPE: RwTexture * | RwTexture
 */

/* batextur.cpp:2258
   DWARF DIE: f24ea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * RwTexDictionaryRemoveTexture(RwTexture *texture)

{
  RwLLLink *pRVar1;
  
  if (texture->dict != (RwTexDictionary *)0x0) {
    pRVar1 = (texture->lInDictionary).next;
    texture->dict = (RwTexDictionary *)0x0;
    ((texture->lInDictionary).prev)->next = pRVar1;
    ((texture->lInDictionary).next)->prev = (texture->lInDictionary).prev;
  }
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37415c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x37415c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x374160` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x374160` | **CBRANCH** | `` | `(ram, 0x374178, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x374164` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 5 | `0x374164` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 6 | `0x374164` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x374164` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x374164` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x374164` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x374168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x374168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37416c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 13 | `0x37416c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x374170` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 15 | `0x374170` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 16 | `0x374170` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x374170` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x374170` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x374170` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000049, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x374174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 21 | `0x374174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x374178` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (unique, 0x48400, 8) | ? | — | 5 | 14 | 9 |
| texture | (register, 0x4000, 8) | ? | — | 24 | 44 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37415c | — |
| block_1 | BlockNode | B1 | 0x374164 | — |
| block_2 | BlockNode | B2 | 0x374178 | — |
| stmt_0 | StmtNode | load | 0x37415c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37415c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x374160 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x374160 | 3 |
| expr_7 | ExprNode | None (ram, 0x374178, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x374164 | 4 |
| expr_9 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_10 | StmtNode | load | 0x374164 | 5 |
| expr_11 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x374164 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x374164 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x374164 | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x374164 | 9 |
| expr_19 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x374168 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x374168 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x37416c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37416c | 13 |
| expr_27 | ExprNode | (unique, 0x10000031, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x374170 | 14 |
| expr_29 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_30 | StmtNode | load | 0x374170 | 15 |
| expr_31 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x374170 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x374170 | 17 |
| expr_35 | ExprNode | (unique, 0x10000041, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x374170 | 18 |
| expr_37 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x374170 | 19 |
| expr_39 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000049, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | store | 0x374174 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x374174 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | return | 0x374178 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37415c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x37415c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x374160 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x374160 | if ((unique, 0x31600, 1)) goto (ram, 0x374178, 1) |  | (ram, 0x374178, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x374164 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 5 | 0x374164 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 6 | 0x374164 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x374164 | (unique, 0x10000011, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x374164 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x374164 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 10 | 0x374168 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x374168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 12 | 0x37416c | *((unique, 0x10000031, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (unique, 0x48400, 8) | exact |
| 13 | 0x37416c | (unique, 0x10000031, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 14 | 0x374170 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 15 | 0x374170 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 16 | 0x374170 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x374170 | (unique, 0x10000041, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 18 | 0x374170 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x374170 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000049, 8), (const, 0x8, 8) | inferred |
| 20 | 0x374174 | *((unique, 0xc200, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x48700, 8) | exact |
| 21 | 0x374174 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x8, 8) | inferred |
| 22 | 0x374178 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37415c\n0x374160"]
    BB1["Block 1\n0x374164\n0x374174"]
    BB2["Block 2\n0x374178\n0x374178"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37415c | 0x374160 | 0 | 2 |
| 1 | 0x374164 | 0x374174 | 1 | 1 |
| 2 | 0x374178 | 0x374178 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x37415c\n0x374163"]
    BB1["Block 1\n0x374164\n0x374177"]
    BB2["Block 2\n0x374178\n0x37417b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37415c | 0x374163 | 2 |
| 1 | 0x374164 | 0x374177 | 5 |
| 2 | 0x374178 | 0x37417b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTexDictionaryRemoveTexture["RwTexDictionaryRemoveTexture"]
    RwTexDictionaryRemoveTexture_caller["RwTexDictionaryRemoveTexture"]
    RwTexDictionaryRemoveTexture_caller --> RwTexDictionaryRemoveTexture
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTexDictionaryRemoveTexture` | `—` | `0x329380` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a70` | — | — | DATA | No | Yes |
| `0x32938c` | RwTexDictionaryRemoveTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x868dd0` | — | — | INDIRECTION | No | Yes |
| `0x890190` | — | — | DATA | No | Yes |
