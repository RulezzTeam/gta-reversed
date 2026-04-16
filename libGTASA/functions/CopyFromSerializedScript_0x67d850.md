# Function: `CopyFromSerializedScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67d850` |
| **Signature** | `void CopyFromSerializedScript(CRunningScript * pNewScript, CRunningScriptSerialize * pNewScriptSerialize)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x67d850` .. `0x67d86b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2478
DWARF DIE: cf0c9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67d850
 * Signature: void CopyFromSerializedScript(CRunningScript * pNewScript, CRunningScriptSerialize * pNewScriptSerialize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CRunningScriptSerialize * | CRunningScriptSerialize
 */

/* savegame_overlay.cpp:2478
   DWARF DIE: cf0c9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CopyFromSerializedScript
               (CRunningScript *pNewScript,CRunningScriptSerialize *pNewScriptSerialize)

{
  *(undefined8 *)pNewScript->ScriptName = *(undefined8 *)pNewScriptSerialize->ScriptName;
  memcpy(&pNewScript->StackDepth,&pNewScriptSerialize->StackDepth,200);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67d850` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 1 | `0x67d850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x67d850` | **CAST** | `(unique, 0x10000029, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3 | `0x67d854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67d858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x67d860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x67d860` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67d860` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 8 | `0x67d868` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 9 | `0x67d868` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNewScript | (register, 0x4000, 8) | ? | — | 33 | 35 | 2 |
| pNewScriptSerialize | (register, 0x4008, 8) | ? | — | 32 | 34 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNewScript | CRunningScript * | 1 |
| pNewScriptSerialize | CRunningScriptSerialize * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67d850 | — |
| stmt_0 | StmtNode | load | 0x67d850 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67d850 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x67d850 | 2 |
| expr_5 | ExprNode | (unique, 0x10000029, 8) (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67d854 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67d858 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | store | 0x67d860 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x67d860 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67d860 | 7 |
| expr_15 | ExprNode | (unique, 0x10000031, 8) (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | call | 0x67d868 | 8 |
| expr_17 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, ... | — | — |
| stmt_18 | StmtNode | return | 0x67d868 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67d850 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 1 | 0x67d850 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x67d850 | (unique, 0x10000029, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000029, 8) | (unique, 0xc200, 8) | inferred |
| 3 | 0x67d854 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 4 | 0x67d858 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 5 | 0x67d860 | *((unique, 0x10000031, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x4048, 8) | exact |
| 6 | 0x67d860 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x67d860 | (unique, 0x10000031, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000031, 8) | (unique, 0xc200, 8) | inferred |
| 8 | 0x67d868 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0xc8, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 9 | 0x67d868 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67d850\n0x67d868"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67d850 | 0x67d868 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67d850\n0x67d86b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67d850 | 0x67d86b | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNewScript | CRunningScript * |
| parameter | pNewScriptSerialize | CRunningScriptSerialize * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CopyFromSerializedScript["CopyFromSerializedScript"]
    memcpy_callee["memcpy"]
    CopyFromSerializedScript -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x67d868` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87c150` | — | — | INDIRECTION | No | Yes |
| `0x8df858` | — | — | DATA | No | Yes |
