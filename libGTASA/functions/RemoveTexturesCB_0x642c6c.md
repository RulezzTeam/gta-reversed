# Function: `RemoveTexturesCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x642c6c` |
| **Signature** | `RwTexture * RemoveTexturesCB(RwTexture * pTexture, void * data)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x642c6c` .. `0x642c97` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:376
DWARF DIE: bcdf21
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x642c6c
 * Signature: RwTexture * RemoveTexturesCB(RwTexture * pTexture, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTexDictionaryRemoveTexture @ 0x329380 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: void * | void
 * TYPE: RwTexture * | RwTexture
 */

/* ClothesBuilder.cpp:376
   DWARF DIE: bcdf21
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RemoveTexturesCB(RwTexture *pTexture,void *data)

{
  RwTexDictionaryRemoveTexture(pTexture);
  RwTextureDestroy(pTexture);
  return pTexture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x642c7c` | **CALL** | `` | `(ram, 0x329380, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x642c84` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x642c8c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x642c94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | — | — | — |
| pTexture | (register, 0x4000, 8) | ? | — | 18 | 28 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pTexture | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x642c6c | — |
| stmt_0 | StmtNode | call | 0x642c7c | 0 |
| expr_1 | ExprNode | None (ram, 0x329380, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | call | 0x642c84 | 1 |
| expr_3 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x642c8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x642c94 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x642c7c | (ram, 0x329380, 8)((register, 0x4000, 8)) |  | (ram, 0x329380, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x642c84 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x642c8c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x642c94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x642c6c\n0x642c94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x642c6c | 0x642c94 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x642c6c\n0x642c97"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x642c6c | 0x642c97 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329380, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RemoveTexturesCB["RemoveTexturesCB"]
    RwTexDictionaryRemoveTexture_callee["RwTexDictionaryRemoveTexture"]
    RemoveTexturesCB -->|"call"| RwTexDictionaryRemoveTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RemoveTexturesCB -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTexDictionaryRemoveTexture` | `—` | `0x329380` | `0x642c7c` | No | Yes | RwTexDictionaryRemoveTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x642c84` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b048` | — | — | INDIRECTION | No | Yes |
| `0x8dad10` | — | — | DATA | No | Yes |
| `0x642950` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RemoveTexturesCB | — | WRITE | Yes | Yes |
