# Function: `png_write_sCAL_s`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b0c0` |
| **Signature** | `void png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b0c0` .. `0x31b0cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b0c0
 * Signature: void png_write_sCAL_s(png_structrp png_ptr, int unit, png_const_charp width, png_const_charp height)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_sCAL_s @ 0x3abcf4 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

void png_write_sCAL_s(png_structrp png_ptr,int unit,png_const_charp width,png_const_charp height)

{
  png_write_sCAL_s(png_ptr,unit,width,height);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b0cc` | **CALL** | `` | `(ram, 0x3abcf4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31b0cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| unit | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| width | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| height | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| unit | int | 1 |
| width | typedef png_const_charp char * | 1 |
| height | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b0c0 | — |
| stmt_0 | StmtNode | call | 0x31b0cc | 0 |
| expr_1 | ExprNode | None (ram, 0x3abcf4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31b0cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b0cc | (ram, 0x3abcf4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x3abcf4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31b0cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b0c0\n0x31b0cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b0c0 | 0x31b0cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b0c0\n0x31b0cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b0c0 | 0x31b0cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | unit | int |
| parameter | width | typedef png_const_charp char * |
| parameter | height | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3abcf4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sCAL_s["png_write_sCAL_s"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_sCAL_s
    png_write_sCAL_s_callee["png_write_sCAL_s"]
    png_write_sCAL_s -->|"call"| png_write_sCAL_s_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_sCAL_s` | `—` | `0x3abcf4` | `0x31b0cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5dbc` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_write_sCAL_s | — | DATA | Yes | Yes |
