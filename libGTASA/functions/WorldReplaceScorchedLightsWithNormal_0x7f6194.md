# Function: `WorldReplaceScorchedLightsWithNormal`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6194` |
| **Signature** | `void WorldReplaceScorchedLightsWithNormal(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7f6194` .. `0x7f61cf` |

## Function Metadata

**Comment:**

lights.cpp:217
DWARF DIE: 12d264e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6194
 * Signature: void WorldReplaceScorchedLightsWithNormal(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: RpWorld * | RpWorld
 */

/* lights.cpp:217
   DWARF DIE: 12d264e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WorldReplaceScorchedLightsWithNormal(RpWorld *world)

{
  RpLightSetColor(pAmbient,&AmbientLightColourForFrame);
  (pDirect->object).object.flags = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f61b0` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x7f61b0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f61b0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f61b0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xe282dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f61c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 5 | `0x7f61c4` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f61c4` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f61c4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(ram, 0xe282b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f61c4` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f61c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f61cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x7f61cc` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f61cc` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6194 | — |
| stmt_0 | StmtNode | call | 0x7f61b0 | 0 |
| expr_1 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f61b0 | 1 |
| expr_3 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f61b0 | 2 |
| expr_5 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f61b0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xe282dc, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7f61c4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f61c4 | 5 |
| expr_11 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f61c4 | 6 |
| expr_13 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f61c4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000011, 8) (ram, 0xe282b8, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f61c4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f61c4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0x2, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7f61cc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f61cc | 11 |
| expr_23 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f61cc | 12 |
| expr_25 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f61b0 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000009, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x7f61b0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x10, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x10, 4) | inferred |
| 2 | 0x7f61b0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x10, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x10, 4) | inferred |
| 3 | 0x7f61b0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xe282dc, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xe282dc, 8) | inferred |
| 4 | 0x7f61c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 5 | 0x7f61c4 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x19, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x19, 4) | inferred |
| 6 | 0x7f61c4 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x19, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x19, 4) | inferred |
| 7 | 0x7f61c4 | (unique, 0x10000011, 8) = ptrsub((ram, 0xe282b8, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (ram, 0xe282b8, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7f61c4 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000011, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7f61c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0x2, 8) | inferred |
| 10 | 0x7f61cc | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x7f61cc | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 12 | 0x7f61cc | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6194\n0x7f61cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6194 | 0x7f61cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6194\n0x7f61cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6194 | 0x7f61cf | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WorldReplaceScorchedLightsWithNormal["WorldReplaceScorchedLightsWithNormal"]
    RpLightSetColor_callee["RpLightSetColor"]
    WorldReplaceScorchedLightsWithNormal -->|"call"| RpLightSetColor_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f61b0` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8872e0` | — | — | INDIRECTION | No | Yes |
| `0x90e180` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | WorldReplaceScorchedLightsWithNormal | — | WRITE | Yes | Yes |
