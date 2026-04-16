# Function: `RQ_Command_rqSwapBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36150c` |
| **Signature** | `void RQ_Command_rqSwapBuffers(char * * qData)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x36150c` .. `0x36150f` |

## Function Metadata

**Comment:**

RQES2Misc.cpp:161
DWARF DIE: a8268
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36150c
 * Signature: void RQ_Command_rqSwapBuffers(char * * qData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenSwapBuffers @ 0x41e2a4 | (global)
 * TYPE: char * * | char
 */

/* RQES2Misc.cpp:161
   DWARF DIE: a8268
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void RQ_Command_rqSwapBuffers(char **qData)

{
  OS_ScreenSwapBuffers();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31befc` | **CALL** | `` | `(ram, 0x41e2a4, 8)` | Direct function call |
| 1 | `0x31befc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| qData | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qData | char * * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bef0 | — |
| stmt_0 | StmtNode | call | 0x31befc | 0 |
| expr_1 | ExprNode | None (ram, 0x41e2a4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31befc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31befc | (ram, 0x41e2a4, 8)() |  | (ram, 0x41e2a4, 8) | inferred |
| 1 | 0x31befc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bef0\n0x36150c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bef0 | 0x36150c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36150c\n0x36150f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36150c | 0x36150f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qData | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e2a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQ_Command_rqSwapBuffers["RQ_Command_rqSwapBuffers"]
    OS_ScreenSwapBuffers_callee["OS_ScreenSwapBuffers"]
    RQ_Command_rqSwapBuffers -->|"call"| OS_ScreenSwapBuffers_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` | `0x31befc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fc18` | — | — | DATA | No | Yes |
| `0x868348` | — | — | INDIRECTION | No | Yes |
| `0x88d760` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31bef0` | OS_ScreenSwapBuffers | RQ_Command_rqSwapBuffers | — | UNCONDITIONAL_JUMP | No | Yes |
