# Function: `emu_SetAltRTGrading`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a720` |
| **Signature** | `void emu_SetAltRTGrading(RQVector * rGrade, RQVector * gGrade, RQVector * bGrade)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a720` .. `0x32a72f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a720
 * Signature: void emu_SetAltRTGrading(RQVector * rGrade, RQVector * gGrade, RQVector * bGrade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_SetAltRTGrading @ 0x34fca8 | (global)
 * TYPE: RQVector * | RQVector
 */

void emu_SetAltRTGrading(RQVector *rGrade,RQVector *gGrade,RQVector *bGrade)

{
  emu_SetAltRTGrading(rGrade,gGrade,bGrade);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a72c` | **CALL** | `` | `(ram, 0x34fca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a72c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rGrade | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| gGrade | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bGrade | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rGrade | RQVector * | 1 |
| gGrade | RQVector * | 1 |
| bGrade | RQVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a720 | — |
| stmt_0 | StmtNode | call | 0x32a72c | 0 |
| expr_1 | ExprNode | None (ram, 0x34fca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a72c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a72c | (ram, 0x34fca8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x34fca8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a72c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a720\n0x32a72c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a720 | 0x32a72c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a720\n0x32a72f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a720 | 0x32a72f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rGrade | RQVector * |
| parameter | gGrade | RQVector * |
| parameter | bGrade | RQVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x34fca8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_SetAltRTGrading["emu_SetAltRTGrading"]
    MobileRender_caller["MobileRender"]
    MobileRender_caller --> emu_SetAltRTGrading
    emu_SetAltRTGrading_callee["emu_SetAltRTGrading"]
    emu_SetAltRTGrading -->|"call"| emu_SetAltRTGrading_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MobileRender` | `CPostEffects` | `0x7da2b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_SetAltRTGrading` | `—` | `0x34fca8` | `0x32a72c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dac9c` | CPostEffects::MobileRender | CPostEffects | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | emu_SetAltRTGrading | — | DATA | Yes | Yes |
