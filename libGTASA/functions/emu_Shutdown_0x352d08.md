# Function: `emu_Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x352d08` |
| **Signature** | `void emu_Shutdown(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x352d08` .. `0x352d1f` |

## Function Metadata

**Comment:**

ImplInternal.cpp:36
DWARF DIE: 5d937
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x352d08
 * Signature: void emu_Shutdown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_ShutdownShaders @ 0x322d30 | (global)
 * CALLEE: emu_ShutdownAltRenderTarget @ 0x32b100 | (global)
 * CALLEE: emu_ShutdownImm @ 0x31e3b0 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ImplInternal.cpp:36
   DWARF DIE: 5d937
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_Shutdown(void)

{
  emu_ShutdownShaders();
  emu_ShutdownAltRenderTarget();
  emu_ShutdownImm();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x352d10` | **CALL** | `` | `(ram, 0x322d30, 8)` | Direct function call |
| 1 | `0x352d14` | **CALL** | `` | `(ram, 0x32b100, 8)` | Direct function call |
| 2 | `0x352d1c` | **CALL** | `` | `(ram, 0x31e3b0, 8)` | Direct function call |
| 3 | `0x352d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x352d08 | — |
| stmt_0 | StmtNode | call | 0x352d10 | 0 |
| expr_1 | ExprNode | None (ram, 0x322d30, 8) | — | — |
| stmt_2 | StmtNode | call | 0x352d14 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b100, 8) | — | — |
| stmt_4 | StmtNode | call | 0x352d1c | 2 |
| expr_5 | ExprNode | None (ram, 0x31e3b0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x352d1c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x352d10 | (ram, 0x322d30, 8)() |  | (ram, 0x322d30, 8) | inferred |
| 1 | 0x352d14 | (ram, 0x32b100, 8)() |  | (ram, 0x32b100, 8) | inferred |
| 2 | 0x352d1c | (ram, 0x31e3b0, 8)() |  | (ram, 0x31e3b0, 8) | inferred |
| 3 | 0x352d1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352d08\n0x352d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x352d08 | 0x352d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x352d08\n0x352d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x352d08 | 0x352d1f | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d30, 8) |
| call_arg | callee: (ram, 0x32b100, 8) |
| call_arg | callee: (ram, 0x31e3b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_Shutdown["emu_Shutdown"]
    emu_ShutdownShaders_callee["emu_ShutdownShaders"]
    emu_Shutdown -->|"call"| emu_ShutdownShaders_callee
    emu_ShutdownAltRenderTarget_callee["emu_ShutdownAltRenderTarget"]
    emu_Shutdown -->|"call"| emu_ShutdownAltRenderTarget_callee
    emu_ShutdownImm_callee["emu_ShutdownImm"]
    emu_Shutdown -->|"call"| emu_ShutdownImm_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_ShutdownShaders` | `—` | `0x322d30` | `0x352d10` | No | Yes | emu_ShutdownShaders |
| `emu_ShutdownAltRenderTarget` | `—` | `0x32b100` | `0x352d14` | No | Yes | emu_ShutdownAltRenderTarget |
| `emu_ShutdownImm` | `—` | `0x31e3b0` | `0x352d1c` | No | Yes | emu_ShutdownImm |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867910` | — | — | INDIRECTION | No | Yes |
| `0x88afe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | emu_Shutdown | — | WRITE | Yes | Yes |
