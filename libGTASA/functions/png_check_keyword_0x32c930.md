# Function: `png_check_keyword`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c930` |
| **Signature** | `png_uint_32 png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c930` .. `0x32c93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c930
 * Signature: png_uint_32 png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_check_keyword @ 0x3a4d04 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

png_uint_32 png_check_keyword(png_structrp png_ptr,png_const_charp key,png_bytep new_key)

{
  png_uint_32 pVar1;
  
  pVar1 = png_check_keyword(png_ptr,key,new_key);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c93c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3a4d04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32c93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32c93c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| key | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| new_key | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| key | typedef png_const_charp char * | 1 |
| new_key | typedef png_bytep png_byte * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c930 | — |
| stmt_0 | StmtNode | call | 0x32c93c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3a4d04, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32c93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32c93c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c93c | (register, 0x4000, 4) = (ram, 0x3a4d04, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3a4d04, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32c93c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32c93c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c930\n0x32c93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c930 | 0x32c93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c930\n0x32c93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c930 | 0x32c93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | key | typedef png_const_charp char * |
| parameter | new_key | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a4d04, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_check_keyword["png_check_keyword"]
    png_write_iCCP_caller["png_write_iCCP"]
    png_write_iCCP_caller --> png_check_keyword
    png_write_sPLT_caller["png_write_sPLT"]
    png_write_sPLT_caller --> png_check_keyword
    png_write_pCAL_caller["png_write_pCAL"]
    png_write_pCAL_caller --> png_check_keyword
    png_write_tEXt_caller["png_write_tEXt"]
    png_write_tEXt_caller --> png_check_keyword
    png_write_iTXt_caller["png_write_iTXt"]
    png_write_iTXt_caller --> png_check_keyword
    png_write_zTXt_caller["png_write_zTXt"]
    png_write_zTXt_caller --> png_check_keyword
    png_check_keyword_callee["png_check_keyword"]
    png_check_keyword -->|"call"| png_check_keyword_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_iCCP` | `—` | `0x3a9d8c` |
| `png_write_sPLT` | `—` | `0x3aa270` |
| `png_write_pCAL` | `—` | `0x3ab9e0` |
| `png_write_tEXt` | `—` | `0x3ab0b0` |
| `png_write_iTXt` | `—` | `0x3ab4e4` |
| `png_write_zTXt` | `—` | `0x3ab274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_check_keyword` | `—` | `0x3a4d04` | `0x32c93c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a9e08` | png_write_iCCP | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aa2c8` | png_write_sPLT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab0e0` | png_write_tEXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab2cc` | png_write_zTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ab530` | png_write_iTXt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3aba38` | png_write_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | png_check_keyword | — | DATA | Yes | Yes |
