# Function: `ClumpInitCameraExt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b9fc8` |
| **Signature** | `void * ClumpInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3b9fc8` .. `0x3b9fdf` |

## Function Metadata

**Comment:**

baclump.cpp:833
DWARF DIE: 1ab44d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b9fc8
 * Signature: void * ClumpInitCameraExt(void * object, RwInt32 offsetInObject, RwInt32 sizeInObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 * | undefined8
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baclump.cpp:833
   DWARF DIE: 1ab44d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * ClumpInitCameraExt(void *object,RwInt32 offsetInObject,RwInt32 sizeInObject)

{
  undefined8 *puVar1;
  
                    /* Unresolved local var: RpClumpCameraExt * cameraExt@[???] */
  puVar1 = (undefined8 *)((long)object + (long)_rpClumpCameraExtOffset);
  puVar1[1] = 0;
  puVar1[2] = 0;
  *puVar1 = 0;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b9fcc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3b9fd0` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x3b9fd0` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x3b9fd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 4 | `0x3b9fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x3b9fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x3b9fd4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3b9fd4` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3b9fd4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x3b9fd4` | **PTRADD** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3b9fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3b9fd8` | **INDIRECT** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3b9fdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x3b9fdc` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 21 | 35 | 14 |
| object | (register, 0x4000, 8) | ? | — | 23 | 34 | 11 |
| offsetInObject | (register, 0x4008, 4) | ? | — | — | — | — |
| sizeInObject | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| object | void * | 1 |
| offsetInObject | typedef RwInt32 sdword | 1 |
| sizeInObject | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b9fc8 | — |
| stmt_0 | StmtNode | assignment | 0x3b9fcc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b9fd0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b9fd0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b9fd0 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000018, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3b9fd4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3b9fd4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3b9fd4 | 6 |
| expr_13 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b9fd4 | 7 |
| expr_15 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b9fd4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3b9fd4 | 9 |
| expr_19 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x3b9fd8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b9fd8 | 11 |
| expr_23 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4), (const, 0x15, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3b9fdc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b9fdc | 13 |
| expr_27 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b9fcc | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 1 | 0x3b9fd0 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4040, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8) | exact |
| 2 | 0x3b9fd0 | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x3b9fd0 | (unique, 0x24100, 8) = cast((unique, 0x10000018, 8)) | (unique, 0x24100, 8) | (unique, 0x10000018, 8) | inferred |
| 4 | 0x3b9fd4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 5 | 0x3b9fd4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 6 | 0x3b9fd4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x10, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x10, 4) | inferred |
| 7 | 0x3b9fd4 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x12, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x12, 4) | inferred |
| 8 | 0x3b9fd4 | (unique, 0xef00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 9 | 0x3b9fd4 | (unique, 0x74100, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3b9fd8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 11 | 0x3b9fd8 | (ram, 0x99b110, 4) = indirect((ram, 0x99b110, 4), (const, 0x15, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4), (const, 0x15, 4) | inferred |
| 12 | 0x3b9fdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x3b9fdc | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9fc8\n0x3b9fdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b9fc8 | 0x3b9fdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b9fc8\n0x3b9fdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b9fc8 | 0x3b9fdf | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | object | void * |
| parameter | offsetInObject | typedef RwInt32 sdword |
| parameter | sizeInObject | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ad30` | — | — | INDIRECTION | No | Yes |
| `0x897fc0` | — | — | DATA | No | Yes |
| `0x3b9f60` | _rpClumpRegisterExtensions | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | ClumpInitCameraExt | — | DATA | Yes | Yes |
