# Function: `NvMultRotDegMatf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x430dac` |
| **Signature** | `void NvMultRotDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat * axis, GLfloat degrees)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x430dac` .. `0x430dbb` |

## Function Metadata

**Comment:**

nv_matrix.cpp:1013
DWARF DIE: 24c893
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x430dac
 * Signature: void NvMultRotDegMatf(GLfloat[4] * r, GLfloat[4] * m, GLfloat * axis, GLfloat degrees)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NvMultRotRadMatf @ 0x430744 | (global)
 * TYPE: GLfloat[4] * | GLfloat[4
 * TYPE: GLfloat * | GLfloat
 * TYPE: typedef GLfloat khronos_float_t | typedef GLfloat khronos_float_t
 */

/* nv_matrix.cpp:1013
   DWARF DIE: 24c893
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void NvMultRotDegMatf(GLfloat (*r) [4],GLfloat (*m) [4],GLfloat *axis,GLfloat degrees)

{
  NvMultRotRadMatf(r,m,axis,degrees * 0.017453292);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x430db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3c8efa35, 4)` | Floating-point multiplication |
| 1 | `0x430db8` | **CALL** | `` | `(ram, 0x430744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x430db8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| m | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| axis | (register, 0x4010, 8) | ? | — | 12 | 12 | 0 |
| degrees | (register, 0x5000, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | GLfloat[4] * | 1 |
| m | GLfloat[4] * | 1 |
| axis | GLfloat * | 1 |
| degrees | typedef GLfloat khronos_float_t | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x430dac | — |
| stmt_0 | StmtNode | assignment | 0x430db4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3c8efa35, 4) | — | — |
| stmt_2 | StmtNode | call | 0x430db8 | 1 |
| expr_3 | ExprNode | None (ram, 0x430744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_4 | StmtNode | return | 0x430db8 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x430db4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3c8efa35, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3c8efa35, 4) | inferred |
| 1 | 0x430db8 | (ram, 0x430744, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5000, 4)) |  | (ram, 0x430744, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x430db8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430dac\n0x430db8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x430dac | 0x430db8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x430dac\n0x430dbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x430dac | 0x430dbb | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | GLfloat[4] * |
| parameter | m | GLfloat[4] * |
| parameter | axis | GLfloat * |
| parameter | degrees | typedef GLfloat khronos_float_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x430744, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvMultRotDegMatf["NvMultRotDegMatf"]
    NvMultRotRadMatf_callee["NvMultRotRadMatf"]
    NvMultRotDegMatf -->|"call"| NvMultRotRadMatf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NvMultRotRadMatf` | `—` | `0x430744` | `0x430db8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86da98` | — | — | INDIRECTION | No | Yes |
| `0x8a3d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x813000` | — | NvMultRotDegMatf | — | DATA | Yes | Yes |
