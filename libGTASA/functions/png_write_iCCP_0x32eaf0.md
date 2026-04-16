# Function: `png_write_iCCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32eaf0` |
| **Signature** | `void png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32eaf0` .. `0x32eaff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32eaf0
 * Signature: void png_write_iCCP(png_structrp png_ptr, png_const_charp name, png_const_bytep profile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_iCCP @ 0x3a9d8c | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

void png_write_iCCP(png_structrp png_ptr,png_const_charp name,png_const_bytep profile)

{
  png_write_iCCP(png_ptr,name,profile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32eafc` | **CALL** | `` | `(ram, 0x3a9d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32eafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| profile | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | typedef png_const_charp char * | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32eaf0 | — |
| stmt_0 | StmtNode | call | 0x32eafc | 0 |
| expr_1 | ExprNode | None (ram, 0x3a9d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32eafc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32eafc | (ram, 0x3a9d8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3a9d8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32eafc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eaf0\n0x32eafc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32eaf0 | 0x32eafc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32eaf0\n0x32eaff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32eaf0 | 0x32eaff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | typedef png_const_charp char * |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a9d8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_iCCP["png_write_iCCP"]
    png_write_info_before_PLTE_caller["png_write_info_before_PLTE"]
    png_write_info_before_PLTE_caller --> png_write_iCCP
    png_write_iCCP_callee["png_write_iCCP"]
    png_write_iCCP -->|"call"| png_write_iCCP_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info_before_PLTE` | `—` | `0x3a5a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_iCCP` | `—` | `0x3a9d8c` | `0x32eafc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5af4` | png_write_info_before_PLTE | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_write_iCCP | — | DATA | Yes | Yes |
