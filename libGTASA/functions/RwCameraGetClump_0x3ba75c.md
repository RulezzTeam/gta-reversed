# Function: `RwCameraGetClump`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ba75c` |
| **Signature** | `RpClump * RwCameraGetClump(RwCamera * camera)` |
| **Return Type** | `RpClump *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3ba75c` .. `0x3ba76b` |

## Function Metadata

**Comment:**

baclump.cpp:3471
DWARF DIE: 1abe05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ba75c
 * Signature: RpClump * RwCameraGetClump(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwCamera * | RwCamera
 */

/* baclump.cpp:3471
   DWARF DIE: 1abe05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpClump * RwCameraGetClump(RwCamera *camera)

{
                    /* Unresolved local var: RpClumpCameraExt * cameraExt@[???] */
  return *(RpClump **)(&(camera->object).object.type + _rpClumpCameraExtOffset);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ba760` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b110, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3ba764` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 2 | `0x3ba764` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ba764` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ba764` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ba764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3ba764` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x3ba768` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3ba768` | **COPY** | `(ram, 0x99b110, 4)` | `(ram, 0x99b110, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ba75c | — |
| stmt_0 | StmtNode | assignment | 0x3ba760 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b110, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3ba764 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ba764 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ba764 | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ba764 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ba764 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ba764 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3ba768 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ba768 | 8 |
| expr_17 | ExprNode | (ram, 0x99b110, 4) (ram, 0x99b110, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ba760 | (register, 0x4040, 8) = int_sext((ram, 0x99b110, 4)) | (register, 0x4040, 8) | (ram, 0x99b110, 4) | inferred |
| 1 | 0x3ba764 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 2 | 0x3ba764 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ba764 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3ba764 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3ba764 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3ba764 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x3ba768 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3ba768 | (ram, 0x99b110, 4) = copy((ram, 0x99b110, 4)) | (ram, 0x99b110, 4) | (ram, 0x99b110, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba75c\n0x3ba768"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ba75c | 0x3ba768 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3ba75c\n0x3ba76b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ba75c | 0x3ba76b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86add0` | — | — | INDIRECTION | No | Yes |
| `0x898220` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x99b000` | — | RwCameraGetClump | — | DATA | Yes | Yes |
