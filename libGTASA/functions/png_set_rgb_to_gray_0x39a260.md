# Function: `png_set_rgb_to_gray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39a260` |
| **Signature** | `void png_set_rgb_to_gray(png_structrp png_ptr, int error_action, double red, double green)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x39a260` .. `0x39a2c7` |

## Function Metadata

**Comment:**

pngrtran.c:1048
DWARF DIE: 17b9da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39a260
 * Signature: void png_set_rgb_to_gray(png_structrp png_ptr, int error_action, double red, double green)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_fixed @ 0x31a9b0 | (global)
 * CALLEE: png_set_rgb_to_gray_fixed @ 0x39a148 | (global)
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: typedef png_fixed_point png_int_32 | typedef png_fixed_point png_int_32
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 */

/* pngrtran.c:1048
   DWARF DIE: 17b9da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_rgb_to_gray(png_structrp png_ptr,int error_action,double red,double green)

{
  png_fixed_point red_00;
  png_fixed_point green_00;
  
  red_00 = png_fixed(png_ptr,red,"rgb to gray red coefficient");
  green_00 = png_fixed(png_ptr,green,"rgb to gray green coefficient");
  png_set_rgb_to_gray_fixed(png_ptr,error_action,red_00,green_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39a288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (un...` | Direct function call |
| 1 | `0x39a288` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x816bf3, 8)` | Direct copy/assignment of a value |
| 2 | `0x39a2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (un...` | Direct function call |
| 3 | `0x39a2a0` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x816c0f, 8)` | Direct copy/assignment of a value |
| 4 | `0x39a2c4` | **CALL** | `` | `(ram, 0x39a148, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 5 | `0x39a2c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_action | (register, 0x4008, 4) | ? | — | 77 | 77 | 0 |
| red | (register, 0x5000, 8) | ? | — | 37 | 37 | 0 |
| green | (register, 0x5020, 8) | ? | — | 52 | 52 | 0 |
| red_00 | (register, 0x4000, 4) | ? | — | 37 | 77 | 40 |
| green_00 | (register, 0x4000, 4) | ? | — | 52 | 77 | 25 |
| png_ptr | (register, 0x4000, 8) | ? | — | 37 | 77 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| error_action | int | 1 |
| red | double | 1 |
| green | double | 1 |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39a260 | — |
| stmt_0 | StmtNode | call | 0x39a288 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x39a288 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x816bf3, 8) | — | — |
| stmt_4 | StmtNode | call | 0x39a2a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x39a2a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x816c0f, 8) | — | — |
| stmt_8 | StmtNode | call | 0x39a2c4 | 4 |
| expr_9 | ExprNode | None (ram, 0x39a148, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_10 | StmtNode | return | 0x39a2c4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39a288 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5000, 8), (unique, 0x1000001b, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5000, 8), (... | inferred |
| 1 | 0x39a288 | (unique, 0x1000001b, 8) = copy((const, 0x816bf3, 8)) | (unique, 0x1000001b, 8) | (const, 0x816bf3, 8) | inferred |
| 2 | 0x39a2a0 | (register, 0x4000, 4) = (ram, 0x31a9b0, 8)((register, 0x4000, 8), (register, 0x5020, 8), (unique, 0x10000023, 8)) | (register, 0x4000, 4) | (ram, 0x31a9b0, 8), (register, 0x4000, 8), (register, 0x5020, 8), (... | inferred |
| 3 | 0x39a2a0 | (unique, 0x10000023, 8) = copy((const, 0x816c0f, 8)) | (unique, 0x10000023, 8) | (const, 0x816c0f, 8) | inferred |
| 4 | 0x39a2c4 | (ram, 0x39a148, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4000, 4), (register, 0x4000, 4)) |  | (ram, 0x39a148, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 5 | 0x39a2c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39a260\n0x39a2c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39a260 | 0x39a2c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39a260\n0x39a2c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39a260 | 0x39a2c7 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | error_action | int |
| parameter | red | double |
| parameter | green | double |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x31a9b0, 8) |
| call_arg | callee: (ram, 0x39a148, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_rgb_to_gray["png_set_rgb_to_gray"]
    png_fixed_callee["png_fixed"]
    png_set_rgb_to_gray -->|"call"| png_fixed_callee
    png_fixed_callee["png_fixed"]
    png_set_rgb_to_gray -->|"call"| png_fixed_callee
    png_set_rgb_to_gray_fixed_callee["png_set_rgb_to_gray_fixed"]
    png_set_rgb_to_gray -->|"call"| png_set_rgb_to_gray_fixed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_fixed` | `—` | `0x31a9b0` | `0x39a288` | No | Yes | png_fixed |
| `png_fixed` | `—` | `0x31a9b0` | `0x39a2a0` | No | Yes | png_fixed |
| `png_set_rgb_to_gray_fixed` | `—` | `0x39a148` | `0x39a2c4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a2c0` | — | — | INDIRECTION | No | Yes |
| `0x8953a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_rgb_to_gray | — | WRITE | Yes | Yes |
