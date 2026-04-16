# Function: `DisableMatFx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773b6c` |
| **Signature** | `RpMaterial * DisableMatFx(RpMaterial * pMaterial, void * data)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x773b6c` .. `0x773b93` |

## Function Metadata

**Comment:**

Automobile.cpp:3887
DWARF DIE: 10d0831
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x773b6c
 * Signature: RpMaterial * DisableMatFx(RpMaterial * pMaterial, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialSetEffects @ 0x325160 | (global)
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* Automobile.cpp:3887
   DWARF DIE: 10d0831
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * DisableMatFx(RpMaterial *pMaterial,void *data)

{
  RpMatFXMaterialSetEffects(pMaterial,rpMATFXEFFECTNULL);
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x773b80` | **CALL** | `` | `(ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x773b88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x773b90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| pMaterial | (register, 0x4000, 8) | ? | — | 20 | 27 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x773b6c | — |
| stmt_0 | StmtNode | call | 0x773b80 | 0 |
| expr_1 | ExprNode | None (ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x773b88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x773b90 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x773b80 | (ram, 0x325160, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x773b88 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x773b90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x773b6c\n0x773b90"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773b6c | 0x773b90 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x773b6c\n0x773b93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x773b6c | 0x773b93 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DisableMatFx["DisableMatFx"]
    RpMatFXMaterialSetEffects_callee["RpMatFXMaterialSetEffects"]
    DisableMatFx -->|"call"| RpMatFXMaterialSetEffects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialSetEffects` | `—` | `0x325160` | `0x773b80` | No | Yes | RpMatFXMaterialSetEffects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884998` | — | — | INDIRECTION | No | Yes |
| `0x902b10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DisableMatFx | — | WRITE | Yes | Yes |
