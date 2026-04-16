# Function: `WorldInitLightExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c7638` |
| **Signature** | `void * WorldInitLightExt(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3c7638` .. `0x3c765f` |

## Function Metadata

**Comment:**

baworobj.cpp:1240
DWARF DIE: 1d0907
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c7638
 * Signature: void * WorldInitLightExt(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baworobj.cpp:1240
   DWARF DIE: 1d0907
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * WorldInitLightExt(void *object,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
                    /* Unresolved local var: RpLight * light@[DW_OP_reg0(x0)]
                       Unresolved local var: RpWorldLightExt * lightExt@[???] */
  lVar1 = (long)lightExtOffset;
  *(undefined8 *)((long)object + lVar1) = 0;
  ((undefined8 *)((long)object + lVar1))[1] = *(undefined8 *)((long)object + 0x20);
  *(code **)((long)object + 0x20) = WorldLightSync;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c763c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b20c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7648` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3c7648` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3c7648` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 4 | `0x3c764c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3c764c` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3c7650` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x3c7650` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3c7650` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x3c7650` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 10 | `0x3c7654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 11 | `0x3c7654` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3c7654` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x3c7658` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (const, 0x20, 8)` | Integer addition |
| 14 | `0x3c7658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 15 | `0x3c7658` | **INDIRECT** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3c7658` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x3c8ca4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3c7658` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x3c7658` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 19 | `0x3c765c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3c765c` | **COPY** | `(ram, 0x99b20c, 4)` | `(ram, 0x99b20c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 15 | 12 |
| object | (register, 0x4000, 8) | ? | — | 29 | 44 | 15 |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |
| size | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c7638 | — |
| stmt_0 | StmtNode | assignment | 0x3c763c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b20c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3c7648 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7648 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7648 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3c764c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c764c | 5 |
| expr_11 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3c7650 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3c7650 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7650 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3c7650 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3c7654 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7654 | 11 |
| expr_23 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7654 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7658 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3c7658 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7658 | 15 |
| expr_31 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7658 | 16 |
| expr_33 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x3c8ca4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7658 | 17 |
| expr_35 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7658 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000038, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3c765c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c765c | 20 |
| expr_41 | ExprNode | (ram, 0x99b20c, 4) (ram, 0x99b20c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c763c | (register, 0x4040, 8) = int_sext((ram, 0x99b20c, 4)) | (register, 0x4040, 8) | (ram, 0x99b20c, 4) | inferred |
| 1 | 0x3c7648 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4040, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3c7648 | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3c7648 | (unique, 0x24100, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x24100, 8) | (unique, 0x10000018, 8) | inferred |
| 4 | 0x3c764c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 5 | 0x3c764c | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x15, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x15, 4) | inferred |
| 6 | 0x3c7650 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (const, 0x20, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (const, 0x20, 8) | exact |
| 7 | 0x3c7650 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3c7650 | (unique, 0x10000020, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x3c7650 | (unique, 0xc200, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc200, 8) | (unique, 0x10000028, 8) | inferred |
| 10 | 0x3c7654 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 11 | 0x3c7654 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x19, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x19, 4) | inferred |
| 12 | 0x3c7654 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x3c7658 | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (const, 0x20, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (const, 0x20, 8) | exact |
| 14 | 0x3c7658 | *((unique, 0xc200, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000000, 8) | exact |
| 15 | 0x3c7658 | (ram, 0x99b20c, 4) = indirect((ram, 0x99b20c, 4), (const, 0x1b, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4), (const, 0x1b, 4) | inferred |
| 16 | 0x3c7658 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x3c8ca4, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x3c8ca4, 8) | inferred |
| 17 | 0x3c7658 | (unique, 0x10000030, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3c7658 | (unique, 0xc200, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc200, 8) | (unique, 0x10000038, 8) | inferred |
| 19 | 0x3c765c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3c765c | (ram, 0x99b20c, 4) = copy((ram, 0x99b20c, 4)) | (ram, 0x99b20c, 4) | (ram, 0x99b20c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7638\n0x3c765c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c7638 | 0x3c765c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3c7638\n0x3c765f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c7638 | 0x3c765f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86b488` | — | — | INDIRECTION | No | Yes |
| `0x899c60` | — | — | DATA | No | Yes |
| `0x3c7050` | _rpWorldObjRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | WorldInitLightExt | — | DATA | Yes | Yes |
