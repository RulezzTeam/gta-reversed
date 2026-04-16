# Function: `INT123_init_layer3_gainpow2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d62fc` |
| **Signature** | `double INT123_init_layer3_gainpow2(mpg123_handle * fr, int i)` |
| **Return Type** | `double` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x3d62fc` .. `0x3d630f` |

## Function Metadata

**Comment:**

layer3.c:172
DWARF DIE: 1f29ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d62fc
 * Signature: double INT123_init_layer3_gainpow2(mpg123_handle * fr, int i)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: exp2 @ 0x319050 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: int | int
 */

/* layer3.c:172
   DWARF DIE: 1f29ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

double INT123_init_layer3_gainpow2(mpg123_handle *fr,int i)

{
  double dVar1;
  
  dVar1 = exp2((double)(i + 0xd2) * -0.25);
  return dVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d62fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0xd2, 4)` | Integer addition |
| 1 | `0x3d6300` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x22f00, 4)` | P-code operation |
| 2 | `0x3d6308` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0xbfd0000000000000, 8)` | Floating-point multiplication |
| 3 | `0x3d630c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5000, 8)` | Direct function call |
| 4 | `0x3d630c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar1 | (register, 0x5000, 8) | ? | — | 19 | 20 | 1 |
| fr | (register, 0x4000, 8) | ? | — | — | — | — |
| i | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| i | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| dVar1 | double | (register, 0x5000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d62fc | — |
| stmt_0 | StmtNode | assignment | 0x3d62fc | 0 |
| expr_1 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0xd2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d6300 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (unique, 0x22f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d6308 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0xbfd0000000000000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3d630c | 3 |
| expr_7 | ExprNode | (register, 0x5000, 8) (ram, 0x319050, 8), (register, 0x5000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x3d630c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d62fc | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0xd2, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0xd2, 4) | exact |
| 1 | 0x3d6300 | (register, 0x5000, 8) = int2float((unique, 0x22f00, 4)) | (register, 0x5000, 8) | (unique, 0x22f00, 4) | inferred |
| 2 | 0x3d6308 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0xbfd0000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0xbfd0000000000000, 8) | inferred |
| 3 | 0x3d630c | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5000, 8) | inferred |
| 4 | 0x3d630c | return (register, 0x5000, 8) |  | (const, 0x0, 8), (register, 0x5000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d62fc\n0x3d630c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d62fc | 0x3d630c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d62fc\n0x3d630f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d62fc | 0x3d630f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | i | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    INT123_init_layer3_gainpow2["INT123_init_layer3_gainpow2"]
    exp2_callee["exp2"]
    INT123_init_layer3_gainpow2 -->|"call"| exp2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3d630c` | No | Yes | exp2 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bb08` | — | — | INDIRECTION | No | Yes |
| `0x89b5c0` | — | — | DATA | No | Yes |
