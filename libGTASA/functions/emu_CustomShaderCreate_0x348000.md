# Function: `emu_CustomShaderCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348000` |
| **Signature** | `GLvoid * emu_CustomShaderCreate(char * pixelCode, char * vertexCode)` |
| **Return Type** | `GLvoid *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x348000` .. `0x348043` |

## Function Metadata

**Comment:**

EmuCustomShader.cpp:18
DWARF DIE: 38031
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348000
 * Signature: GLvoid * emu_CustomShaderCreate(char * pixelCode, char * vertexCode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: EmuShader @ 0x31df90 | EmuShader
 * TYPE: char * | char
 * TYPE: EmuShader * | EmuShader
 */

/* EmuCustomShader.cpp:18
   DWARF DIE: 38031
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

GLvoid * emu_CustomShaderCreate(char *pixelCode,char *vertexCode)

{
  EmuShader *this;
  
                    /* Unresolved local var: EmuShader * newShader@[???] */
  this = operator_new(0x20);
  EmuShader::EmuShader(this,pixelCode,vertexCode);
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34801c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x34802c` | **CALL** | `` | `(ram, 0x31df90, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 2 | `0x348038` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3 | `0x348040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pixelCode | (register, 0x4000, 8) | ? | — | 31 | 31 | 0 |
| vertexCode | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| this | (register, 0x4000, 8) | ? | — | 26 | 44 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pixelCode | char * | 1 |
| vertexCode | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pixelCode | char * | (register, 0x4000, 8) |
| this | EmuShader * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348000 | — |
| stmt_0 | StmtNode | call | 0x34801c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | call | 0x34802c | 1 |
| expr_3 | ExprNode | None (ram, 0x31df90, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_4 | StmtNode | assignment | 0x348038 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x348040 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34801c | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 1 | 0x34802c | (ram, 0x31df90, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31df90, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 2 | 0x348038 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x348040 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348000\n0x348040"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348000 | 0x348040 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348000\n0x348043"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348000 | 0x348043 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pixelCode | char * |
| parameter | vertexCode | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31df90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_CustomShaderCreate["emu_CustomShaderCreate"]
    emu_CustomShaderCreate_caller["emu_CustomShaderCreate"]
    emu_CustomShaderCreate_caller --> emu_CustomShaderCreate
    operator_new_callee["operator.new"]
    emu_CustomShaderCreate -->|"call"| operator_new_callee
    EmuShader_callee["EmuShader"]
    emu_CustomShaderCreate -->|"call"| EmuShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CustomShaderCreate` | `—` | `0x32b390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x34801c` | No | Yes | operator.new |
| `EmuShader` | `EmuShader` | `0x31df90` | `0x34802c` | No | Yes | EmuShader |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946a78` | — | — | DATA | No | Yes |
| `0x32b39c` | emu_CustomShaderCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x8671e8` | — | — | INDIRECTION | No | Yes |
| `0x889108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | emu_CustomShaderCreate | — | WRITE | Yes | Yes |
