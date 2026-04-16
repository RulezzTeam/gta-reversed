# Function: `emu_CustomShaderUniform`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3480bc` |
| **Signature** | `void emu_CustomShaderUniform(GLvoid * withShader, uint id, int numFloats, GLfloat * floatData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x3480bc` .. `0x3480d7` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:41
DWARF DIE: 38144
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3480bc
 * Signature: void emu_CustomShaderUniform(GLvoid * withShader, uint id, int numFloats, GLfloat * floatData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: GLfloat * | GLfloat
 * TYPE: GLvoid * | GLvoid
 */

/* EmuCustomShader.cpp:41
   DWARF DIE: 38144
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_CustomShaderUniform(GLvoid *withShader,uint id,int numFloats,GLfloat *floatData)

{
                    /* Unresolved local var: RQShader * shader@[???]
                       Begin: inline RQShader * GetShader(EmuShader * this) */
                    /* WARNING: Could not recover jumptable at 0x003480d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)withShader + 0x10))(*(long **)withShader,id,floatData,numFloats);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3480bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000009, 8)` | Load value from memory address |
| 1 | `0x3480bc` | **CAST** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x3480cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x3480d0` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 4 | `0x3480d0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3480d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 6 | `0x3480d4` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 7 | `0x3480d4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 10 | 10 | 0 |
| numFloats | (register, 0x4010, 4) | ? | — | 10 | 10 | 0 |
| floatData | (register, 0x4018, 8) | ? | — | 10 | 10 | 0 |
| withShader | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | uint | 1 |
| numFloats | int | 1 |
| floatData | GLfloat * | 1 |
| withShader | GLvoid * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3480bc | — |
| stmt_0 | StmtNode | load | 0x3480bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3480bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3480cc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3480d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3480d0 | 4 |
| expr_9 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3480d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3480d4 | 6 |
| expr_13 | ExprNode | None (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re... | — | — |
| stmt_14 | StmtNode | return | 0x3480d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3480bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000009, 8) | exact |
| 1 | 0x3480bc | (unique, 0x10000009, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x3480cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x3480d0 | (unique, 0x10000011, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000011, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 4 | 0x3480d0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3480d0 | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 6 | 0x3480d4 | (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4018, 8), (register, 0x4010, 4)) |  | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 4)... | inferred |
| 7 | 0x3480d4 | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3480bc\n0x3480d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3480bc | 0x3480d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3480bc\n0x3480d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3480bc | 0x3480d7 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | uint |
| parameter | numFloats | int |
| parameter | floatData | GLfloat * |
| parameter | withShader | GLvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderUniform["emu_CustomShaderUniform"]
    emu_CustomShaderUniform_caller["emu_CustomShaderUniform"]
    emu_CustomShaderUniform_caller --> emu_CustomShaderUniform
    None_callee[""]
    emu_CustomShaderUniform --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CustomShaderUniform` | `—` | `0x327e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x3480d4` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fd8` | — | — | DATA | No | Yes |
| `0x327e5c` | emu_CustomShaderUniform | — | COMPUTED_CALL | Yes | Yes |
| `0x867208` | — | — | INDIRECTION | No | Yes |
| `0x889178` | — | — | DATA | No | Yes |
