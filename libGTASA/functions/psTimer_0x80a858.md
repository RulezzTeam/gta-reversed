# Function: `psTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80a858` |
| **Signature** | `RwUInt32 psTimer(void)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x80a858` .. `0x80a85b` |

## Function Metadata

**Comment:**

osw.cpp:370
DWARF DIE: 13508c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80a858
 * Signature: RwUInt32 psTimer(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x421f68 | (global)
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:370
   DWARF DIE: 13508c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwUInt32 psTimer(void)

{
  uint uVar1;
  
  uVar1 = OS_TimeMS();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fe6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x421f68, 8)` | Direct function call |
| 1 | `0x32fe6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fe60 | — |
| stmt_0 | StmtNode | call | 0x32fe6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x421f68, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fe6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fe6c | (register, 0x4000, 4) = (ram, 0x421f68, 8)() | (register, 0x4000, 4) | (ram, 0x421f68, 8) | inferred |
| 1 | 0x32fe6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fe60\n0x80a858"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fe60 | 0x80a858 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80a858\n0x80a85b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80a858 | 0x80a85b | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421f68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    psTimer["psTimer"]
    psTimer_caller["psTimer"]
    psTimer_caller --> psTimer
    OS_TimeMS_callee["OS_TimeMS"]
    psTimer -->|"call"| OS_TimeMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `psTimer` | `—` | `0x320ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x421f68` | `0x32fe6c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941810` | — | — | DATA | No | Yes |
| `0x320ecc` | psTimer | — | COMPUTED_CALL | Yes | Yes |
| `0x887d08` | — | — | INDIRECTION | No | Yes |
| `0x910aa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32fe60` | OS_TimeMS | psTimer | — | UNCONDITIONAL_JUMP | No | Yes |
