# Function: `ClearMenuStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46bc38` |
| **Signature** | `void ClearMenuStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x46bc38` .. `0x46bc4b` |

## Function Metadata

**Comment:**

Telemetry.cpp:375
DWARF DIE: 2f763f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46bc38
 * Signature: void ClearMenuStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:375
   DWARF DIE: 2f763f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ClearMenuStats(void)

{
  memset(MenuCounts,0,0x6c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46bc48` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 1 | `0x46bc48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x46bc48` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x9d0a90, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46bc38 | — |
| stmt_0 | StmtNode | call | 0x46bc48 | 0 |
| expr_1 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x46bc48 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x46bc48 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x9d0a90, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46bc48 | (ram, 0x31fff0, 8)((unique, 0x10000009, 8), (const, 0x0, 4), (const, 0x6c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000009, 8), (const, 0x0, 4), (cons... | inferred |
| 1 | 0x46bc48 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x46bc48 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x9d0a90, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x9d0a90, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc38\n0x46bc48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46bc38 | 0x46bc48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46bc38\n0x46bc4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46bc38 | 0x46bc4b | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearMenuStats["ClearMenuStats"]
    memset_callee["memset"]
    ClearMenuStats -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x46bc48` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f108` | — | — | INDIRECTION | No | Yes |
| `0x8a98f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | ClearMenuStats | — | DATA | Yes | Yes |
