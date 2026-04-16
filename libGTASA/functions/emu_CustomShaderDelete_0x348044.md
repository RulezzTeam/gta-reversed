# Function: `emu_CustomShaderDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348044` |
| **Signature** | `void emu_CustomShaderDelete(GLvoid * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x348044` .. `0x34807b` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:24
DWARF DIE: 3807c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348044
 * Signature: void emu_CustomShaderDelete(GLvoid * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~EmuShader @ 0x3273e0 | EmuShader
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: GLvoid * | GLvoid
 */

/* EmuCustomShader.cpp:24
   DWARF DIE: 3807c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_CustomShaderDelete(GLvoid *toDelete)

{
  if (toDelete != (GLvoid *)0x0) {
    EmuShader::~EmuShader(toDelete);
    operator_delete(toDelete);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x348054` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x348054` | **CBRANCH** | `` | `(ram, 0x348070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x34805c` | **CALL** | `` | `(ram, 0x3273e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x34806c` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x34806c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x348078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 17 | 32 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348044 | — |
| block_1 | BlockNode | B1 | 0x348070 | — |
| block_2 | BlockNode | B2 | 0x348058 | — |
| stmt_0 | StmtNode | assignment | 0x348054 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x348054 | 1 |
| expr_3 | ExprNode | None (ram, 0x348070, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x34805c | 2 |
| expr_5 | ExprNode | None (ram, 0x3273e0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x34806c | 3 |
| expr_7 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x34806c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x348078 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x348054 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x348054 | if ((unique, 0x31600, 1)) goto (ram, 0x348070, 1) |  | (ram, 0x348070, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x34805c | (ram, 0x3273e0, 8)((register, 0x4000, 8)) |  | (ram, 0x3273e0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x34806c | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x34806c | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x348078 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x348044\n0x348054"]
    BB1["Block 1\n0x348070\n0x348078"]
    BB2["Block 2\n0x348058\n0x34806c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348044 | 0x348054 | 0 | 2 |
| 1 | 0x348070 | 0x348078 | 1 | 0 |
| 2 | 0x348058 | 0x34806c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x348044\n0x348057"]
    BB1["Block 1\n0x348058\n0x34806f"]
    BB2["Block 2\n0x348070\n0x34807b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348044 | 0x348057 | 5 |
| 1 | 0x348058 | 0x34806f | 6 |
| 2 | 0x348070 | 0x34807b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3273e0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderDelete["emu_CustomShaderDelete"]
    emu_CustomShaderDelete_caller["emu_CustomShaderDelete"]
    emu_CustomShaderDelete_caller --> emu_CustomShaderDelete
    _EmuShader_callee["~EmuShader"]
    emu_CustomShaderDelete -->|"call"| _EmuShader_callee
    operator_delete_callee["operator.delete"]
    emu_CustomShaderDelete -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CustomShaderDelete` | `—` | `0x319610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~EmuShader` | `EmuShader` | `0x3273e0` | `0x34805c` | No | Yes | ~EmuShader |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x34806c` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbb8` | — | — | DATA | No | Yes |
| `0x31961c` | emu_CustomShaderDelete | — | COMPUTED_CALL | Yes | Yes |
| `0x8671f0` | — | — | INDIRECTION | No | Yes |
| `0x889128` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | emu_CustomShaderDelete | — | WRITE | Yes | Yes |
