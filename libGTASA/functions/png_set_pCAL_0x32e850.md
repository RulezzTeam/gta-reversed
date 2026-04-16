# Function: `png_set_pCAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e850` |
| **Signature** | `void png_set_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e850` .. `0x32e85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e850
 * Signature: void png_set_pCAL(png_const_structrp png_ptr, png_inforp info_ptr, png_const_charp purpose, png_int_32 X0, png_int_32 X1, int type, int nparams, png_const_charp units, png_charpp params)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_pCAL @ 0x3a36f0 | (global)
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 */

void png_set_pCAL(png_const_structrp png_ptr,png_inforp info_ptr,png_const_charp purpose,
                 png_int_32 X0,png_int_32 X1,int type,int nparams,png_const_charp units,
                 png_charpp params)

{
  png_set_pCAL(png_ptr,info_ptr,purpose,X0,X1,type,nparams,units,params);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e85c` | **CALL** | `` | `(ram, 0x3a36f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32e85c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| params | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| purpose | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| X0 | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| X1 | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| type | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| nparams | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| units | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| params | typedef png_charpp char * * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| purpose | typedef png_const_charp char * | 1 |
| X0 | typedef png_int_32 sdword | 1 |
| X1 | typedef png_int_32 sdword | 1 |
| type | int | 1 |
| nparams | int | 1 |
| units | typedef png_const_charp char * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e850 | — |
| stmt_0 | StmtNode | call | 0x32e85c | 0 |
| expr_1 | ExprNode | None (ram, 0x3a36f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e85c | (ram, 0x3a36f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 8), (stack, 0x0, 8)) |  | (ram, 0x3a36f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32e85c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | params | typedef png_charpp char * * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e850\n0x32e85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e850 | 0x32e85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e850\n0x32e85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e850 | 0x32e85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | params | typedef png_charpp char * * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | purpose | typedef png_const_charp char * |
| parameter | X0 | typedef png_int_32 sdword |
| parameter | X1 | typedef png_int_32 sdword |
| parameter | type | int |
| parameter | nparams | int |
| parameter | units | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3a36f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_pCAL["png_set_pCAL"]
    png_handle_pCAL_caller["png_handle_pCAL"]
    png_handle_pCAL_caller --> png_set_pCAL
    png_set_pCAL_callee["png_set_pCAL"]
    png_set_pCAL -->|"call"| png_set_pCAL_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_pCAL` | `—` | `0x3a0270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_pCAL` | `—` | `0x3a36f0` | `0x32e85c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a053c` | png_handle_pCAL | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | png_set_pCAL | — | DATA | Yes | Yes |
