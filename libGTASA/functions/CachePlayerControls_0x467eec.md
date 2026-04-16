# Function: `CachePlayerControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467eec` |
| **Signature** | `void CachePlayerControls(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x467eec` .. `0x467f0f` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:315
DWARF DIE: 2e614a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467eec
 * Signature: void CachePlayerControls(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * TYPE: CPad * | CPad
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:315
   DWARF DIE: 2e614a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CachePlayerControls(void)

{
  CPad *pCVar1;
  
  pCVar1 = CPad::GetPad(0);
  oldDisablePlayerControls = pCVar1->DisablePlayerControls;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467ef8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x467ef8` | **INDIRECT** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2), (const, 0xa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x467efc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x467efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x467f04` | **COPY** | `(ram, 0x9beaf4, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 5 | `0x467f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x467f0c` | **COPY** | `(ram, 0x9beaf4, 2)` | `(ram, 0x9beaf4, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 10 | 43 | 33 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467eec | — |
| stmt_0 | StmtNode | call | 0x467ef8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x467ef8 | 1 |
| expr_3 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2), (const, 0xa, 4) | — | — |
| stmt_4 | StmtNode | load | 0x467efc | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x467efc | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x467f04 | 4 |
| expr_9 | ExprNode | (ram, 0x9beaf4, 2) (unique, 0x4a500, 2) | — | — |
| stmt_10 | StmtNode | return | 0x467f0c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x467f0c | 6 |
| expr_13 | ExprNode | (ram, 0x9beaf4, 2) (ram, 0x9beaf4, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467ef8 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 1 | 0x467ef8 | (ram, 0x9beaf4, 2) = indirect((ram, 0x9beaf4, 2), (const, 0xa, 4)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2), (const, 0xa, 4) | inferred |
| 2 | 0x467efc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x467efc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 4 | 0x467f04 | (ram, 0x9beaf4, 2) = copy((unique, 0x4a500, 2)) | (ram, 0x9beaf4, 2) | (unique, 0x4a500, 2) | inferred |
| 5 | 0x467f0c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x467f0c | (ram, 0x9beaf4, 2) = copy((ram, 0x9beaf4, 2)) | (ram, 0x9beaf4, 2) | (ram, 0x9beaf4, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467eec\n0x467f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467eec | 0x467f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467eec\n0x467f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467eec | 0x467f0f | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fa20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CachePlayerControls["CachePlayerControls"]
    CachePlayerControls_caller["CachePlayerControls"]
    CachePlayerControls_caller --> CachePlayerControls
    GetPad_callee["GetPad"]
    CachePlayerControls -->|"call"| GetPad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CachePlayerControls` | `—` | `0x32ef00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPad` | `CPad` | `0x32fa20` | `0x467ef8` | No | Yes | GetPad |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948830` | — | — | DATA | No | Yes |
| `0x32ef0c` | CachePlayerControls | — | COMPUTED_CALL | Yes | Yes |
| `0x86efa0` | — | — | INDIRECTION | No | Yes |
| `0x8a9328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CachePlayerControls | — | WRITE | Yes | Yes |
