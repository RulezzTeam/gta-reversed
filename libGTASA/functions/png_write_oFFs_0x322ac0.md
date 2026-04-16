# Function: `png_write_oFFs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ac0` |
| **Signature** | `void png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ac0` .. `0x322acf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ac0
 * Signature: void png_write_oFFs(png_structrp png_ptr, png_int_32 x_offset, png_int_32 y_offset, int unit_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_write_oFFs @ 0x3ab890 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_int_32 sdword | typedef png_int_32 sdword
 * TYPE: int | int
 */

void png_write_oFFs(png_structrp png_ptr,png_int_32 x_offset,png_int_32 y_offset,int unit_type)

{
  png_write_oFFs(png_ptr,x_offset,y_offset,unit_type);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322acc` | **CALL** | `` | `(ram, 0x3ab890, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| x_offset | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| y_offset | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| unit_type | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| x_offset | typedef png_int_32 sdword | 1 |
| y_offset | typedef png_int_32 sdword | 1 |
| unit_type | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ac0 | — |
| stmt_0 | StmtNode | call | 0x322acc | 0 |
| expr_1 | ExprNode | None (ram, 0x3ab890, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322acc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322acc | (ram, 0x3ab890, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x3ab890, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ac0\n0x322acc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ac0 | 0x322acc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ac0\n0x322acf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ac0 | 0x322acf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | x_offset | typedef png_int_32 sdword |
| parameter | y_offset | typedef png_int_32 sdword |
| parameter | unit_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ab890, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_oFFs["png_write_oFFs"]
    png_write_info_caller["png_write_info"]
    png_write_info_caller --> png_write_oFFs
    png_write_oFFs_callee["png_write_oFFs"]
    png_write_oFFs -->|"call"| png_write_oFFs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_info` | `—` | `0x3a5c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_write_oFFs` | `—` | `0x3ab890` | `0x322acc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3a5d7c` | png_write_info | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | png_write_oFFs | — | DATA | Yes | Yes |
