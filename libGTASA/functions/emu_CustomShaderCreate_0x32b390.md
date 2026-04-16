# Function: `emu_CustomShaderCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b390` |
| **Signature** | `GLvoid * emu_CustomShaderCreate(char * pixelCode, char * vertexCode)` |
| **Return Type** | `GLvoid *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b390` .. `0x32b39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b390
 * Signature: GLvoid * emu_CustomShaderCreate(char * pixelCode, char * vertexCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_CustomShaderCreate @ 0x348000 | (global)
 * TYPE: char * | char
 * TYPE: GLvoid * | GLvoid
 */

GLvoid * emu_CustomShaderCreate(char *pixelCode,char *vertexCode)

{
  GLvoid *pGVar1;
  
  pGVar1 = emu_CustomShaderCreate(pixelCode,vertexCode);
  return pGVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x348000, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32b39c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pixelCode | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vertexCode | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pGVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pixelCode | char * | 1 |
| vertexCode | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pixelCode | char * | (register, 0x4000, 8) |
| pGVar1 | GLvoid * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b390 | — |
| stmt_0 | StmtNode | call | 0x32b39c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x348000, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b39c | (register, 0x4000, 8) = (ram, 0x348000, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x348000, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32b39c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b390\n0x32b39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b390 | 0x32b39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b390\n0x32b39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b390 | 0x32b39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pixelCode | char * |
| parameter | vertexCode | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x348000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderCreate["emu_CustomShaderCreate"]
    emu_SetAltRenderTarget_caller["emu_SetAltRenderTarget"]
    emu_SetAltRenderTarget_caller --> emu_CustomShaderCreate
    emu_CustomShaderCreate_callee["emu_CustomShaderCreate"]
    emu_CustomShaderCreate -->|"call"| emu_CustomShaderCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_SetAltRenderTarget` | `—` | `0x34eb68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_CustomShaderCreate` | `—` | `0x348000` | `0x32b39c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34ec10` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ec2c` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ec4c` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34ec6c` | emu_SetAltRenderTarget | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_CustomShaderCreate | — | DATA | Yes | Yes |
