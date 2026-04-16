# Function: `InstanceAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x641cfc` |
| **Signature** | `RpAtomic * InstanceAtomicCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x641cfc` .. `0x641d1f` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:292
DWARF DIE: bcd736
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x641cfc
 * Signature: RpAtomic * InstanceAtomicCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpAtomicInstance @ 0x31d5e0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* ClothesBuilder.cpp:292
   DWARF DIE: bcd736
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * InstanceAtomicCB(RpAtomic *pAtomic,void *pData)

{
  RpAtomicInstance(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x641d0c` | **CALL** | `` | `(ram, 0x31d5e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x641d14` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x641d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x641cfc | — |
| stmt_0 | StmtNode | call | 0x641d0c | 0 |
| expr_1 | ExprNode | None (ram, 0x31d5e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x641d14 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x641d1c | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x641d0c | (ram, 0x31d5e0, 8)((register, 0x4000, 8)) |  | (ram, 0x31d5e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x641d14 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x641d1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641cfc\n0x641d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x641cfc | 0x641d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x641cfc\n0x641d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x641cfc | 0x641d1f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d5e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InstanceAtomicCB["InstanceAtomicCB"]
    RpAtomicInstance_callee["RpAtomicInstance"]
    InstanceAtomicCB -->|"call"| RpAtomicInstance_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpAtomicInstance` | `—` | `0x31d5e0` | `0x641d0c` | No | Yes | RpAtomicInstance |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b030` | — | — | INDIRECTION | No | Yes |
| `0x8dac88` | — | — | DATA | No | Yes |
| `0x641c18` | PreInstanceClump | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InstanceAtomicCB | — | WRITE | Yes | Yes |
