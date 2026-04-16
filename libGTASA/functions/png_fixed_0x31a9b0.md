# Function: `png_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a9b0` |
| **Signature** | `png_fixed_point png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)` |
| **Return Type** | `typedef png_fixed_point png_int_32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a9b0` .. `0x31a9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a9b0
 * Signature: png_fixed_point png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x38efb0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: double | double
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 */

png_fixed_point png_fixed(png_const_structrp png_ptr,double fp,png_const_charp text)

{
  png_fixed_point pVar1;
  
  pVar1 = png_fixed(png_ptr,fp,text);
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a9bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38efb0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (re...` | Direct function call |
| 1 | `0x31a9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31a9bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fp | (register, 0x5000, 8) | ? | — | 11 | 11 | 0 |
| pVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| text | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| fp | double | 1 |
| text | typedef png_const_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_fixed_point png_int_32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a9b0 | — |
| stmt_0 | StmtNode | call | 0x31a9bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x38efb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a9bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a9bc | (register, 0x4000, 4) = (ram, 0x38efb0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x38efb0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 1 | 0x31a9bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31a9bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9b0\n0x31a9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a9b0 | 0x31a9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a9b0\n0x31a9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a9b0 | 0x31a9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | fp | double |
| parameter | text | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38efb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_fixed["png_fixed"]
    png_get_sCAL_fixed_caller["png_get_sCAL_fixed"]
    png_get_sCAL_fixed_caller --> png_fixed
    png_set_rgb_to_gray_caller["png_set_rgb_to_gray"]
    png_set_rgb_to_gray_caller --> png_fixed
    png_set_gAMA_caller["png_set_gAMA"]
    png_set_gAMA_caller --> png_fixed
    png_set_cHRM_XYZ_caller["png_set_cHRM_XYZ"]
    png_set_cHRM_XYZ_caller --> png_fixed
    png_set_background_caller["png_set_background"]
    png_set_background_caller --> png_fixed
    png_set_cHRM_caller["png_set_cHRM"]
    png_set_cHRM_caller --> png_fixed
    png_fixed_callee["png_fixed"]
    png_fixed -->|"call"| png_fixed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_sCAL_fixed` | `—` | `0x3922ac` |
| `png_set_rgb_to_gray` | `—` | `0x39a260` |
| `png_set_gAMA` | `—` | `0x3a34bc` |
| `png_set_cHRM_XYZ` | `—` | `0x3a31f0` |
| `png_set_background` | `—` | `0x399114` |
| `png_set_cHRM` | `—` | `0x3a3070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x38efb0` | `0x31a9bc` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x392304` | png_get_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392320` | png_get_sCAL_fixed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39913c` | png_set_background | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a288` | png_set_rgb_to_gray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x39a2a0` | png_set_rgb_to_gray | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a30cc` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a30e4` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a30fc` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3114` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a312c` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3144` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a315c` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3174` | png_set_cHRM | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3250` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3268` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3280` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3298` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a32b0` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a32c8` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a32e0` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a32f8` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a3310` | png_set_cHRM_XYZ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a34d8` | png_set_gAMA | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | png_fixed | — | DATA | Yes | Yes |
