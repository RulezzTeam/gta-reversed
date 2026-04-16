# Function: `LIB_ScreenshotIsDone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x425f64` |
| **Signature** | `void LIB_ScreenshotIsDone(bool value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x425f64` .. `0x425f77` |

## Function Metadata

**Comment:**

ANDGameService.cpp:601
DWARF DIE: 243315
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x425f64
 * Signature: void LIB_ScreenshotIsDone(bool value)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:601
   DWARF DIE: 243315
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LIB_ScreenshotIsDone(bool value)

{
  ScreenshotIsDone = value;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425f70` | **COPY** | `(ram, 0x95dc78, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x425f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x425f74` | **COPY** | `(ram, 0x95dc78, 1)` | `(ram, 0x95dc78, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x425f64 | — |
| stmt_0 | StmtNode | assignment | 0x425f70 | 0 |
| expr_1 | ExprNode | (ram, 0x95dc78, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x425f74 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x425f74 | 2 |
| expr_5 | ExprNode | (ram, 0x95dc78, 1) (ram, 0x95dc78, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x425f70 | (ram, 0x95dc78, 1) = copy((register, 0x4000, 1)) | (ram, 0x95dc78, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x425f74 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x425f74 | (ram, 0x95dc78, 1) = copy((ram, 0x95dc78, 1)) | (ram, 0x95dc78, 1) | (ram, 0x95dc78, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425f64\n0x425f74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x425f64 | 0x425f74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x425f64\n0x425f77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x425f64 | 0x425f77 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d6a0` | — | — | INDIRECTION | No | Yes |
| `0x8a2ba0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | LIB_ScreenshotIsDone | — | DATA | Yes | Yes |
