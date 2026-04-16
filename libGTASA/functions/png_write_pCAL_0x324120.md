# Function: `png_write_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324120` |
| **Signature** | `void png_write_pCAL(png_structrp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324120` .. `0x32412f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324120
 * Signature: void png_write_pCAL(png_structrp png_ptr, png_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_pCAL @ 0x3ab9e0 | (global)
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_charp char * | typedef png_charp char
 */

void png_write_pCAL(png_structrp png_ptr,png_charp purpose,png_int_32 X0,png_int_32 X1,int type,
                   int nparams,png_const_charp units,png_charpp params)

{
  png_write_pCAL(png_ptr,purpose,X0,X1,type,nparams,units,params);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32412c` | **CALL** | `` | `(ram, 0x3ab9e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32412c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X1 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| nparams | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| units | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| params | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| purpose | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| X0 | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | typedef png_int_32 sdword | 1 |
| type | int | 1 |
| nparams | int | 1 |
| units | typedef png_const_charp char * | 1 |
| params | typedef png_charpp char * * | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |
| purpose | typedef png_charp char * | 1 |
| X0 | typedef png_int_32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324120 | — |
| stmt_0 | StmtNode | call | 0x32412c | 0 |
| expr_1 | ExprNode | None (ram, 0x3ab9e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32412c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32412c | (ram, 0x3ab9e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 8)) |  | (ram, 0x3ab9e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32412c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324120\n0x32412c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324120 | 0x32412c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324120\n0x32412f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324120 | 0x32412f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | typedef png_int_32 sdword |
| parameter | type | int |
| parameter | nparams | int |
| parameter | units | typedef png_const_charp char * |
| parameter | params | typedef png_charpp char * * |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | purpose | typedef png_charp char * |
| parameter | X0 | typedef png_int_32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ab9e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_pCAL["png_write_pCAL"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_pCAL
    png_write_pCAL_callee["png_write_pCAL"]
    png_write_pCAL -->|"call"| png_write_pCAL_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_pCAL` | `—` | `0x3ab9e0` | `0x32412c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5da4` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | png_write_pCAL | — | DATA | Yes | Yes |
