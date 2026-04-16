# Function: `RpSkinAtomicSetHAnimHierarchy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35de78` |
| **Signature** | `RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic * atomic, RpHAnimHierarchy * hierarchy)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x35de78` .. `0x35de8b` |

## Function Metadata

**Comment:**

rpskin.cpp:1400
DWARF DIE: 93bd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35de78
 * Signature: RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic * atomic, RpHAnimHierarchy * hierarchy)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 */

/* rpskin.cpp:1400
   DWARF DIE: 93bd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpAtomic * RpSkinAtomicSetHAnimHierarchy(RpAtomic *atomic,RpHAnimHierarchy *hierarchy)

{
                    /* Unresolved local var: SkinAtomicData * atomicData@[???] */
  *(RpHAnimHierarchy **)(&(atomic->object).object.type + _rpSkinGlobals.atomicOffset) = hierarchy;
  return atomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35de80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99479c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35de84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x35de84` | **INDIRECT** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x35de84` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x35de84` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x35de84` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x35de84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x35de84` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 8 | `0x35de88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 9 | `0x35de88` | **COPY** | `(ram, 0x99479c, 4)` | `(ram, 0x99479c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| atomic | (register, 0x4000, 8) | ? | — | 13 | 16 | 3 |
| hierarchy | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| hierarchy | RpHAnimHierarchy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35de78 | — |
| stmt_0 | StmtNode | assignment | 0x35de80 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99479c, 4) | — | — |
| stmt_2 | StmtNode | store | 0x35de84 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35de84 | 2 |
| expr_5 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35de84 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35de84 | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35de84 | 5 |
| expr_11 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35de84 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x35de84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | return | 0x35de88 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35de88 | 9 |
| expr_19 | ExprNode | (ram, 0x99479c, 4) (ram, 0x99479c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35de80 | (register, 0x4040, 8) = int_sext((ram, 0x99479c, 4)) | (register, 0x4040, 8) | (ram, 0x99479c, 4) | inferred |
| 1 | 0x35de84 | *((unique, 0x10000030, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 8) | exact |
| 2 | 0x35de84 | (ram, 0x99479c, 4) = indirect((ram, 0x99479c, 4), (const, 0xb, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4), (const, 0xb, 4) | inferred |
| 3 | 0x35de84 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x35de84 | (unique, 0x10000010, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x35de84 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x35de84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 7 | 0x35de84 | (unique, 0x10000030, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000030, 8) | (unique, 0xe300, 8) | inferred |
| 8 | 0x35de88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x35de88 | (ram, 0x99479c, 4) = copy((ram, 0x99479c, 4)) | (ram, 0x99479c, 4) | (ram, 0x99479c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35de78\n0x35de88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35de78 | 0x35de88 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x35de78\n0x35de8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35de78 | 0x35de8b | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | hierarchy | RpHAnimHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinAtomicSetHAnimHierarchy["RpSkinAtomicSetHAnimHierarchy"]
    RpSkinAtomicSetHAnimHierarchy_caller["RpSkinAtomicSetHAnimHierarchy"]
    RpSkinAtomicSetHAnimHierarchy_caller --> RpSkinAtomicSetHAnimHierarchy
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinAtomicSetHAnimHierarchy` | `—` | `0x325590` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943b78` | — | — | DATA | No | Yes |
| `0x32559c` | RpSkinAtomicSetHAnimHierarchy | — | COMPUTED_CALL | Yes | Yes |
| `0x868048` | — | — | INDIRECTION | No | Yes |
| `0x88cc30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | RpSkinAtomicSetHAnimHierarchy | — | DATA | Yes | Yes |
