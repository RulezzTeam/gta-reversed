# Function: `HAnimConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354ce4` |
| **Signature** | `void * HAnimConstructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x354ce4` .. `0x354d03` |

## Function Metadata

**Comment:**

rphanim.cpp:423
DWARF DIE: 6e48e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354ce4
 * Signature: void * HAnimConstructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rphanim.cpp:423
   DWARF DIE: 6e48e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * HAnimConstructor(void *object,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
                    /* Unresolved local var: RpHAnimFrameExtension * frameExt@[???] */
  lVar1 = (long)RpHAnimAtomicGlobals.engineOffset;
  *(undefined8 *)((undefined4 *)((long)object + lVar1) + 2) = 0;
  *(undefined4 *)((long)object + lVar1) = 0xffffffff;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354cf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x354cf4` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x354cf4` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x354cf4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 4 | `0x354cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x354cf8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x354cf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x354cf8` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x354cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 9 | `0x354cfc` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x354d00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x354d00` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |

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
| lVar1 | (register, 0x4040, 8) | ? | — | 6 | 10 | 4 |
| object | (register, 0x4000, 8) | ? | — | 20 | 30 | 10 |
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

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354ce4 | — |
| stmt_0 | StmtNode | assignment | 0x354cf0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x354cf4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x354cf4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354cf4 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | store | 0x354cf8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354cf8 | 5 |
| expr_11 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x354cf8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x354cf8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | store | 0x354cfc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x354cfc | 9 |
| expr_19 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x12, 4) | — | — |
| stmt_20 | StmtNode | return | 0x354d00 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x354d00 | 11 |
| expr_23 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354cf0 | (register, 0x4040, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4040, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x354cf4 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (register, 0x4040, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8) | exact |
| 2 | 0x354cf4 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x354cf4 | (unique, 0x24100, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x24100, 8) | (unique, 0x10000010, 8) | inferred |
| 4 | 0x354cf8 | *((unique, 0x10000018, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000018, 8), (const, 0x0, 8) | exact |
| 5 | 0x354cf8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x10, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x10, 4) | inferred |
| 6 | 0x354cf8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 7 | 0x354cf8 | (unique, 0x10000018, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000018, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x354cfc | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 9 | 0x354cfc | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x12, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x12, 4) | inferred |
| 10 | 0x354d00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x354d00 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354ce4\n0x354d00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354ce4 | 0x354d00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x354ce4\n0x354d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354ce4 | 0x354d03 | 8 |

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
| global_write | addr: (unique, 0x10000018, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a18` | — | — | INDIRECTION | No | Yes |
| `0x88b3f8` | — | — | DATA | No | Yes |
| `0x354b64` | RpHAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | HAnimConstructor | — | DATA | Yes | Yes |
