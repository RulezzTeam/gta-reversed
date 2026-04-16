# Function: `ReSetAmbientAndDirectionalColours`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6628` |
| **Signature** | `void ReSetAmbientAndDirectionalColours(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7f6628` .. `0x7f6663` |

## Function Metadata

**Comment:**

lights.cpp:483
DWARF DIE: 12d2f05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6628
 * Signature: void ReSetAmbientAndDirectionalColours(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lights.cpp:483
   DWARF DIE: 12d2f05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReSetAmbientAndDirectionalColours(void)

{
  RpLightSetColor(pAmbient,&AmbientLightColourForFrame);
  RpLightSetColor(pDirect,&DirectionalLightColourForFrame);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6644` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x7f6644` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7f6644` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7f6644` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xe282dc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6660` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 5 | `0x7f6660` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7f6660` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f6660` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 8 | `0x7f6660` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7f6660` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |
| 10 | `0x7f6660` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xe282fc, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6628 | — |
| stmt_0 | StmtNode | call | 0x7f6644 | 0 |
| expr_1 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6644 | 1 |
| expr_3 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x10, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6644 | 2 |
| expr_5 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x10, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6644 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xe282dc, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7f6660 | 4 |
| expr_9 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_10 | StmtNode | return | 0x7f6660 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6660 | 6 |
| expr_13 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x20, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6660 | 7 |
| expr_15 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f6660 | 8 |
| expr_17 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6660 | 9 |
| expr_19 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6660 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xe282fc, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6644 | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (unique, 0x10000012, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x7f6644 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x10, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x10, 4) | inferred |
| 2 | 0x7f6644 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x10, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x10, 4) | inferred |
| 3 | 0x7f6644 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xe282dc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xe282dc, 8) | inferred |
| 4 | 0x7f6660 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (unique, 0x1000001a, 8) | inferred |
| 5 | 0x7f6660 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x7f6660 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x20, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x20, 4) | inferred |
| 7 | 0x7f6660 | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 8 | 0x7f6660 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x20, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x20, 4) | inferred |
| 9 | 0x7f6660 | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |
| 10 | 0x7f6660 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xe282fc, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xe282fc, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6628\n0x7f6660"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6628 | 0x7f6660 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6628\n0x7f6663"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6628 | 0x7f6663 | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReSetAmbientAndDirectionalColours["ReSetAmbientAndDirectionalColours"]
    ReSetAmbientAndDirectionalColours_caller["ReSetAmbientAndDirectionalColours"]
    ReSetAmbientAndDirectionalColours_caller --> ReSetAmbientAndDirectionalColours
    RpLightSetColor_callee["RpLightSetColor"]
    ReSetAmbientAndDirectionalColours -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    ReSetAmbientAndDirectionalColours -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReSetAmbientAndDirectionalColours` | `—` | `0x31b7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6644` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f6660` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ec88` | — | — | DATA | No | Yes |
| `0x31b7bc` | ReSetAmbientAndDirectionalColours | — | COMPUTED_CALL | Yes | Yes |
| `0x887318` | — | — | INDIRECTION | No | Yes |
| `0x90e270` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ReSetAmbientAndDirectionalColours | — | WRITE | Yes | Yes |
