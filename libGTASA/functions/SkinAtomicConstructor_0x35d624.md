# Function: `SkinAtomicConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35d624` |
| **Signature** | `void * SkinAtomicConstructor(void * object, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35d624` .. `0x35d637` |

## Function Metadata

**Comment:**

rpskin.cpp:715
DWARF DIE: 92f95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35d624
 * Signature: void * SkinAtomicConstructor(void * object, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* rpskin.cpp:715
   DWARF DIE: 92f95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * SkinAtomicConstructor(void *object,RwInt32 offset,RwInt32 size)

{
                    /* Unresolved local var: RpAtomic * atomic@[???]
                       Unresolved local var: SkinAtomicData * atomicData@[???] */
  *(undefined8 *)((long)object + (long)_rpSkinGlobals.atomicOffset) = 0;
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35d62c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99479c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35d630` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x35d630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x35d630` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x35d630` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x35d630` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 6 | `0x35d634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x35d634` | **COPY** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 14 | 21 | 7 |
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

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35d624 | — |
| stmt_0 | StmtNode | assignment | 0x35d62c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99479c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35d630 | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | store | 0x35d630 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35d630 | 3 |
| expr_7 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0xc, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35d630 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35d630 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_12 | StmtNode | return | 0x35d634 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x35d634 | 7 |
| expr_15 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35d62c | (register, 0x4040, 8) = int_sext((ram, 0x99479c, 4)) | (register, 0x4040, 8) | (ram, 0x99479c, 4) | inferred |
| 1 | 0x35d630 | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x35d630 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 3 | 0x35d630 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0xc, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0xc, 4) | inferred |
| 4 | 0x35d630 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x35d630 | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 6 | 0x35d634 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x35d634 | (ram, 0x99479c, 4) = copy((ram, 0x99479c, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d624\n0x35d634"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35d624 | 0x35d634 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35d624\n0x35d637"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35d624 | 0x35d637 | 5 |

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
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867fd8` | — | — | INDIRECTION | No | Yes |
| `0x88ca98` | — | — | DATA | No | Yes |
| `0x35d43c` | RpSkinPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | SkinAtomicConstructor | — | DATA | Yes | Yes |
