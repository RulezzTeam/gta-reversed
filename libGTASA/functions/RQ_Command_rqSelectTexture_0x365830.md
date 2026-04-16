# Function: `RQ_Command_rqSelectTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x365830` |
| **Signature** | `void RQ_Command_rqSelectTexture(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x365830` .. `0x36585f` |

## Function Metadata

**Comment:**

RQES2Texture.cpp:349
DWARF DIE: b70ad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x365830
 * Signature: void RQ_Command_rqSelectTexture(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: char * * | char
 */

/* RQES2Texture.cpp:349
   DWARF DIE: b70ad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqSelectTexture(char **qData)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  
                    /* Unresolved local var: ES2Texture * tex@[???]
                       Unresolved local var: uint slot@[???]
                       Begin: inline ES2Texture * RQ_PopFromQueue<ES2Texture_*>(char * * data)
                       Unresolved local var: ES2Texture * ret@[???] */
  plVar2 = (long *)*qData;
  lVar3 = *plVar2;
  *qData = (char *)(plVar2 + 1);
                    /* Begin: inline void SetActiveTexture(GLuint id, GLuint slotID) */
  uVar1 = *(uint *)(plVar2 + 1);
  *qData = (char *)((long)plVar2 + 0xc);
  ES2Texture::activeTextures[uVar1] = *(GLuint *)(lVar3 + 0x30);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x365830` | **LOAD** | `(unique, 0x10000020, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x365830` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 2 | `0x365838` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0xc, 8)` | Integer addition |
| 3 | `0x365838` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 4 | `0x365838` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 5 | `0x365838` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 6 | `0x36583c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x365840` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000038, 8)` | Store value to memory address |
| 8 | `0x365840` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x365844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 10 | `0x365844` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x365844` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x365844` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 13 | `0x365848` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8)` | Store value to memory address |
| 14 | `0x36584c` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 15 | `0x36584c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x36584c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 17 | `0x365858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 18 | `0x365858` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x99a1e0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x365858` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x36585c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x4050, 8) | ? | — | 5 | 20 | 15 |
| plVar2 | (register, 0x4040, 8) | ? | — | 5 | 41 | 36 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 16 | 17 | 1 |
| qData | (register, 0x4000, 8) | ? | — | 1 | 19 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x365830 | — |
| stmt_0 | StmtNode | load | 0x365830 | 0 |
| expr_1 | ExprNode | (unique, 0x10000020, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x365830 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x10000020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x365838 | 2 |
| expr_5 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x365838 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x365838 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x365838 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36583c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | store | 0x365840 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000038, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x365840 | 8 |
| expr_17 | ExprNode | (unique, 0x10000038, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x365844 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x365844 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x365844 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x365844 | 12 |
| expr_25 | ExprNode | (unique, 0x10000040, 8) (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | store | 0x365848 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36584c | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | load | 0x36584c | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36584c | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8) | — | — |
| stmt_34 | StmtNode | store | 0x365858 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x365858 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x99a1e0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x365858 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | return | 0x36585c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x365830 | (unique, 0x10000020, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000020, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x365830 | (register, 0x4040, 8) = cast((unique, 0x10000020, 8)) | (register, 0x4040, 8) | (unique, 0x10000020, 8) | inferred |
| 2 | 0x365838 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0xc, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0xc, 8) | exact |
| 3 | 0x365838 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 4 | 0x365838 | (unique, 0x10000028, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000028, 8) | (register, 0x4040, 8) | inferred |
| 5 | 0x365838 | (register, 0x4048, 8) = cast((unique, 0x10000030, 8)) | (register, 0x4048, 8) | (unique, 0x10000030, 8) | inferred |
| 6 | 0x36583c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x365840 | *((register, 0x4000, 8)) = (unique, 0x10000038, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000038, 8) | exact |
| 8 | 0x365840 | (unique, 0x10000038, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000038, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x365844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 10 | 0x365844 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x365844 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 12 | 0x365844 | (unique, 0x10000040, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000040, 8) | (unique, 0xc000, 8) | inferred |
| 13 | 0x365848 | *((register, 0x4000, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4048, 8) | exact |
| 14 | 0x36584c | (unique, 0x10000048, 8) = (register, 0x4050, 8) + (const, 0x30, 8) | (unique, 0x10000048, 8) | (register, 0x4050, 8), (const, 0x30, 8) | exact |
| 15 | 0x36584c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x36584c | (unique, 0xc000, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8) | inferred |
| 17 | 0x365858 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 18 | 0x365858 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x99a1e0, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x99a1e0, 8) | inferred |
| 19 | 0x365858 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 20 | 0x36585c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365830\n0x36585c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x365830 | 0x36585c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x365830\n0x36585f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x365830 | 0x36585f | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a408` | — | — | DATA | No | Yes |
| `0x8684f8` | — | — | INDIRECTION | No | Yes |
| `0x88de68` | — | — | DATA | No | Yes |
