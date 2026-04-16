# Function: `~CBugstarPC`

> **Qualified Name:** `CBugstarPC::~CBugstarPC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59e8dc` |
| **Signature** | `void ~CBugstarPC(CBugstarPC * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBugstarPC` |
| **Class** | `CBugstarPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x59e8dc` .. `0x59e8ff` |

## Function Metadata

**Comment:**

BugstarPC.h:8
DWARF DIE: 9464a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CBugstarPC(CBugstarPC * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59e8dc
 * Qualified namespace: CBugstarPC
 * Class / struct (namespace): CBugstarPC
 * Signature: void ~CBugstarPC(CBugstarPC * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CBugstarInterface @ 0x31bab0 | CBugstarInterface
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: CBugstarPC * | CBugstarPC
 */

/* BugstarPC.h:8
   DWARF DIE: 9464a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CBugstarPC(CBugstarPC * this) */

void __thiscall CBugstarPC::~CBugstarPC(CBugstarPC *this)

{
  CBugstarInterface::~CBugstarInterface(&this->super_CBugstarInterface);
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59e8ec` | **CALL** | `` | `(ram, 0x31bab0, 8), (unique, 0x10000012, 8)` | Direct function call |
| 1 | `0x59e8ec` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x59e8fc` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x59e8fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 51 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBugstarPC * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59e8dc | — |
| stmt_0 | StmtNode | call | 0x59e8ec | 0 |
| expr_1 | ExprNode | None (ram, 0x31bab0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59e8ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | call | 0x59e8fc | 2 |
| expr_5 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | return | 0x59e8fc | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59e8ec | (ram, 0x31bab0, 8)((unique, 0x10000012, 8)) |  | (ram, 0x31bab0, 8), (unique, 0x10000012, 8) | inferred |
| 1 | 0x59e8ec | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x59e8fc | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x59e8fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e8dc\n0x59e8fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59e8dc | 0x59e8fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59e8dc\n0x59e8ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59e8dc | 0x59e8ff | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBugstarPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bab0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CBugstarPC["~CBugstarPC"]
    _CBugstarInterface_callee["~CBugstarInterface"]
    _CBugstarPC -->|"call"| _CBugstarInterface_callee
    operator_delete_callee["operator.delete"]
    _CBugstarPC -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CBugstarInterface` | `CBugstarInterface` | `0x31bab0` | `0x59e8ec` | No | Yes | ~CBugstarInterface |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x59e8fc` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877898` | — | — | INDIRECTION | No | Yes |
| `0x8cc010` | — | — | DATA | No | Yes |
| `0x92f960` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBugstarPC::~CBugstarPC | CBugstarPC | WRITE | Yes | Yes |

## Class Context: `CBugstarPC`

```mermaid
classDiagram
    class CBugstarPC {
        CBugstarInterface super_CBugstarInterface
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual ReadConfigData()
        virtual ~CBugstarPC()
        virtual 0x0()
        virtual ~CBugstarInterface()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f948`
