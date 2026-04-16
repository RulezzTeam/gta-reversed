# Function: `AND_GamepadInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41ccb0` |
| **Signature** | `void AND_GamepadInitialize(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x41ccb0` .. `0x41ccd3` |

## Function Metadata

**Comment:**

ANDGamepad.cpp:15
DWARF DIE: 238fe2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41ccb0
 * Signature: void AND_GamepadInitialize(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDGamepad.cpp:15
   DWARF DIE: 238fe2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_GamepadInitialize(void)

{
                    /* Begin: lexical_block_0
                       Unresolved local var: int padId@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
  memset(lastGamepadAxis,0,0x60);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41ccc8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x41ccc8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9b48a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41ccd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41ccb0 | — |
| stmt_0 | StmtNode | call | 0x41ccc8 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | assignment | 0x41ccc8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9b48a8, 8) | — | — |
| stmt_4 | StmtNode | return | 0x41ccd0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41ccc8 | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x60, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x41ccc8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9b48a8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9b48a8, 8) | inferred |
| 2 | 0x41ccd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ccb0\n0x41ccd0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41ccb0 | 0x41ccd0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41ccb0\n0x41ccd3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41ccb0 | 0x41ccd3 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_GamepadInitialize["AND_GamepadInitialize"]
    memset_callee["memset"]
    AND_GamepadInitialize -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x41ccc8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf80` | — | — | INDIRECTION | No | Yes |
| `0x8a0e40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | AND_GamepadInitialize | — | WRITE | Yes | Yes |
