# Function: `ResetExplosionActiveCounter`

> **Qualified Name:** `CExplosion::ResetExplosionActiveCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fcf3c` |
| **Signature** | `void ResetExplosionActiveCounter(UInt8 i)` |
| **Return Type** | `void` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x7fcf3c` .. `0x7fcf57` |

## Function Metadata

**Comment:**

Explosion.cpp:173
DWARF DIE: 12fca2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fcf3c
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: void ResetExplosionActiveCounter(UInt8 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* Explosion.cpp:173
   DWARF DIE: 12fca2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CExplosion::ResetExplosionActiveCounter(UInt8 i)

{
  gaExplosion[i].m_nTriggerExplosionSfx = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fcf3c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7fcf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x7fcf50` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xe28c78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fcf50` | **PTRADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7fcf50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000018, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fcf54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| i | (register, 0x4000, 1) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| i | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fcf3c | — |
| stmt_0 | StmtNode | assignment | 0x7fcf3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | store | 0x7fcf50 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fcf50 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xe28c78, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fcf50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000000, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_8 | StmtNode | assignment | 0x7fcf50 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000018, 8), (const, 0x31, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7fcf54 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fcf3c | (register, 0x4000, 8) = int_zext((register, 0x4000, 1)) | (register, 0x4000, 8) | (register, 0x4000, 1) | inferred |
| 1 | 0x7fcf50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 2 | 0x7fcf50 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xe28c78, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xe28c78, 8) | inferred |
| 3 | 0x7fcf50 | (unique, 0x10000018, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000000, 8), (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 4 | 0x7fcf50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000018, 8), (const, 0x31, 8) | inferred |
| 5 | 0x7fcf54 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fcf3c\n0x7fcf54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fcf3c | 0x7fcf54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fcf3c\n0x7fcf57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fcf3c | 0x7fcf57 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | i | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8879d0` | — | — | INDIRECTION | No | Yes |
| `0x90fab0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xe28000` | — | CExplosion::ResetExplosionActiveCounter | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

