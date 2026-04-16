# Function: `RpOpenGLLightSetAttenuationParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cd07c` |
| **Signature** | `void RpOpenGLLightSetAttenuationParams(void * voidLight, RpOpenGLLightAttentuation * params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3cd07c` .. `0x3cd09b` |

## Function Metadata

**Comment:**

opengllights.cpp:877
DWARF DIE: 1e54f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cd07c
 * Signature: void RpOpenGLLightSetAttenuationParams(void * voidLight, RpOpenGLLightAttentuation * params)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: void * | void
 * TYPE: RpOpenGLLightAttentuation * | RpOpenGLLightAttentuation
 */

/* opengllights.cpp:877
   DWARF DIE: 1e54f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RpOpenGLLightSetAttenuationParams(void *voidLight,RpOpenGLLightAttentuation *params)

{
  RwInt32 RVar1;
  
                    /* Unresolved local var: _rpOpenGLLightData * lightData@[???]
                       Unresolved local var: RpLight * light@[???] */
  RVar1 = rpOpenGLLightOffset;
  *(RwReal *)((long)voidLight + (long)rpOpenGLLightOffset + 0xc) = params->quadratic;
  *(undefined8 *)((long)voidLight + (long)RVar1 + 4) = *(undefined8 *)params;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cd07c` | **COPY** | `(unique, 0x10000018, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |
| 1 | `0x3cd080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b2ec, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x3cd080` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000018, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x3cd084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3cd084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3cd08c` | **INT_ADD** | `(unique, 0x10000024, 8)` | `(unique, 0x1000001c, 8), (unique, 0x10000008, 8)` | Integer addition |
| 6 | `0x3cd08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x3cd08c` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3cd08c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 9 | `0x3cd08c` | **CAST** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x3cd08c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 11 | `0x3cd090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 12 | `0x3cd090` | **CAST** | `(unique, 0x1000002c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x3cd094` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (unique, 0x10000010, 8)` | Integer addition |
| 14 | `0x3cd094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 15 | `0x3cd094` | **INDIRECT** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3cd094` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x3cd094` | **CAST** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x3cd094` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 19 | `0x3cd098` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x3cd098` | **COPY** | `(ram, 0x99b2ec, 4)` | `(ram, 0x99b2ec, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000018, 4) | ? | — | 32 | 33 | 1 |
| voidLight | (register, 0x4000, 8) | ? | — | 34 | 37 | 3 |
| params | (register, 0x4008, 8) | ? | — | 28 | 36 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| voidLight | void * | 1 |
| params | RpOpenGLLightAttentuation * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cd07c | — |
| stmt_0 | StmtNode | assignment | 0x3cd07c | 0 |
| expr_1 | ExprNode | (unique, 0x10000018, 4) (ram, 0x99b2ec, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cd080 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x99b2ec, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cd080 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x10000018, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3cd084 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cd084 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cd08c | 5 |
| expr_11 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000001c, 8), (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3cd08c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cd08c | 7 |
| expr_15 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cd08c | 8 |
| expr_17 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cd08c | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cd08c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000024, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3cd090 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3cd090 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cd094 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (unique, 0x10000010, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3cd094 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cd094 | 15 |
| expr_31 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4), (const, 0x14, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cd094 | 16 |
| expr_33 | ExprNode | (unique, 0x10000010, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cd094 | 17 |
| expr_35 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3cd094 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3cd098 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3cd098 | 20 |
| expr_41 | ExprNode | (ram, 0x99b2ec, 4) (ram, 0x99b2ec, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cd07c | (unique, 0x10000018, 4) = copy((ram, 0x99b2ec, 4)) | (unique, 0x10000018, 4) | (ram, 0x99b2ec, 4) | inferred |
| 1 | 0x3cd080 | (register, 0x4040, 8) = int_sext((ram, 0x99b2ec, 4)) | (register, 0x4040, 8) | (ram, 0x99b2ec, 4) | inferred |
| 2 | 0x3cd080 | (register, 0x4040, 8) = int_sext((unique, 0x10000018, 4)) | (register, 0x4040, 8) | (unique, 0x10000018, 4) | inferred |
| 3 | 0x3cd084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3cd084 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3cd08c | (unique, 0x10000024, 8) = (unique, 0x1000001c, 8) + (unique, 0x10000008, 8) | (unique, 0x10000024, 8) | (unique, 0x1000001c, 8), (unique, 0x10000008, 8) | exact |
| 6 | 0x3cd08c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x3cd08c | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0xf, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0xf, 4) | inferred |
| 8 | 0x3cd08c | (unique, 0x10000008, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 9 | 0x3cd08c | (unique, 0x1000001c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x3cd08c | (unique, 0xc000, 8) = cast((unique, 0x10000024, 8)) | (unique, 0xc000, 8) | (unique, 0x10000024, 8) | inferred |
| 11 | 0x3cd090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 12 | 0x3cd090 | (unique, 0x1000002c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000002c, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x3cd094 | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (unique, 0x10000010, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (unique, 0x10000010, 8) | exact |
| 14 | 0x3cd094 | *((unique, 0xcb00, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8) | exact |
| 15 | 0x3cd094 | (ram, 0x99b2ec, 4) = indirect((ram, 0x99b2ec, 4), (const, 0x14, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4), (const, 0x14, 4) | inferred |
| 16 | 0x3cd094 | (unique, 0x10000010, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x10000010, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 17 | 0x3cd094 | (unique, 0x10000034, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3cd094 | (unique, 0xcb00, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000003c, 8) | inferred |
| 19 | 0x3cd098 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x3cd098 | (ram, 0x99b2ec, 4) = copy((ram, 0x99b2ec, 4)) | (ram, 0x99b2ec, 4) | (ram, 0x99b2ec, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd07c\n0x3cd098"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cd07c | 0x3cd098 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3cd07c\n0x3cd09b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cd07c | 0x3cd09b | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | voidLight | void * |
| parameter | params | RpOpenGLLightAttentuation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b770` | — | — | INDIRECTION | No | Yes |
| `0x89a868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RpOpenGLLightSetAttenuationParams | — | DATA | Yes | Yes |
