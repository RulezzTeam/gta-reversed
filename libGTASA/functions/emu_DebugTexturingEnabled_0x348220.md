# Function: `emu_DebugTexturingEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x348220` |
| **Signature** | `void emu_DebugTexturingEnabled(GLboolean enable)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x348220` .. `0x34822f` |

## Function Metadata

**Comment:**

EmuDebug.cpp:30
DWARF DIE: 3a1d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x348220
 * Signature: void emu_DebugTexturingEnabled(GLboolean enable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RecompileShaders @ 0x326590 | EmuShader
 * TYPE: typedef GLboolean uchar | typedef GLboolean uchar
 */

/* EmuDebug.cpp:30
   DWARF DIE: 3a1d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void emu_DebugTexturingEnabled(GLboolean enable)

{
  debug_Texturing = enable;
  EmuShader::RecompileShaders();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34822c` | **CALL** | `` | `(ram, 0x326590, 8)` | Direct function call |
| 1 | `0x34822c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x34822c` | **INDIRECT** | `(ram, 0x952136, 1)` | `(unique, 0x10000009, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x34822c` | **COPY** | `(ram, 0x952136, 1)` | `(ram, 0x952136, 1)` | Direct copy/assignment of a value |
| 4 | `0x34822c` | **COPY** | `(unique, 0x10000009, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enable | (register, 0x4000, 1) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enable | typedef GLboolean uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x348220 | — |
| stmt_0 | StmtNode | call | 0x34822c | 0 |
| expr_1 | ExprNode | None (ram, 0x326590, 8) | — | — |
| stmt_2 | StmtNode | return | 0x34822c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34822c | 2 |
| expr_5 | ExprNode | (ram, 0x952136, 1) (unique, 0x10000009, 1), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x34822c | 3 |
| expr_7 | ExprNode | (ram, 0x952136, 1) (ram, 0x952136, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34822c | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34822c | (ram, 0x326590, 8)() |  | (ram, 0x326590, 8) | inferred |
| 1 | 0x34822c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x34822c | (ram, 0x952136, 1) = indirect((unique, 0x10000009, 1), (const, 0x6, 4)) | (ram, 0x952136, 1) | (unique, 0x10000009, 1), (const, 0x6, 4) | inferred |
| 3 | 0x34822c | (ram, 0x952136, 1) = copy((ram, 0x952136, 1)) | (ram, 0x952136, 1) | (ram, 0x952136, 1) | inferred |
| 4 | 0x34822c | (unique, 0x10000009, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000009, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348220\n0x34822c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x348220 | 0x34822c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x348220\n0x34822f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x348220 | 0x34822f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enable | typedef GLboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_DebugTexturingEnabled["emu_DebugTexturingEnabled"]
    RecompileShaders_callee["RecompileShaders"]
    emu_DebugTexturingEnabled -->|"call"| RecompileShaders_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RecompileShaders` | `EmuShader` | `0x326590` | `0x34822c` | No | Yes | RecompileShaders |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867240` | — | — | INDIRECTION | No | Yes |
| `0x889228` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | emu_DebugTexturingEnabled | — | DATA | Yes | Yes |
