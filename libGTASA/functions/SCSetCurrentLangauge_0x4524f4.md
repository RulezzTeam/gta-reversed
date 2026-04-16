# Function: `SCSetCurrentLangauge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4524f4` |
| **Signature** | `void SCSetCurrentLangauge(char * lang)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4524f4` .. `0x45250b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:89
DWARF DIE: 2c9e58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4524f4
 * Signature: void SCSetCurrentLangauge(char * lang)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * TYPE: char * | char
 */

/* MobileMenu.cpp:89
   DWARF DIE: 2c9e58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void SCSetCurrentLangauge(char *lang)

{
  OS_ServiceAppCommand("SetLocale",lang);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452508` | **CALL** | `` | `(ram, 0x331610, 8), (unique, 0x10000009, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x452508` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x452508` | **COPY** | `(unique, 0x10000009, 8)` | `(const, 0x83ad24, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lang | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lang | char * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4524f4 | — |
| stmt_0 | StmtNode | call | 0x452508 | 0 |
| expr_1 | ExprNode | None (ram, 0x331610, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x452508 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x452508 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x83ad24, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452508 | (ram, 0x331610, 8)((unique, 0x10000009, 8), (register, 0x4000, 8)) |  | (ram, 0x331610, 8), (unique, 0x10000009, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x452508 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x452508 | (unique, 0x10000009, 8) = copy((const, 0x83ad24, 8)) | (unique, 0x10000009, 8) | (const, 0x83ad24, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4524f4\n0x452508"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4524f4 | 0x452508 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4524f4\n0x45250b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4524f4 | 0x45250b | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lang | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SCSetCurrentLangauge["SCSetCurrentLangauge"]
    SCSetCurrentLangauge_caller["SCSetCurrentLangauge"]
    SCSetCurrentLangauge_caller --> SCSetCurrentLangauge
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    SCSetCurrentLangauge -->|"call"| OS_ServiceAppCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SCSetCurrentLangauge` | `—` | `0x3262a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x452508` | No | Yes | OS_ServiceAppCommand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944200` | — | — | DATA | No | Yes |
| `0x3262ac` | SCSetCurrentLangauge | — | COMPUTED_CALL | Yes | Yes |
| `0x86e6b0` | — | — | INDIRECTION | No | Yes |
| `0x8a6d28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83a000` | — | SCSetCurrentLangauge | — | DATA | Yes | Yes |
