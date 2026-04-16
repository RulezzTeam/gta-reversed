# Function: `~CHID`

> **Qualified Name:** `CHID::~CHID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447378` |
| **Signature** | `void ~CHID(CHID * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHID` |
| **Class** | `CHID` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x447378` .. `0x44737b` |

## Function Metadata

**Comment:**

HID.h:235
DWARF DIE: 288ed1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CHID(CHID * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447378
 * Qualified namespace: CHID
 * Class / struct (namespace): CHID
 * Signature: void ~CHID(CHID * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: CHID * | CHID
 */

/* HID.h:235
   DWARF DIE: 288ed1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CHID(CHID * this) */

void __thiscall CHID::~CHID(CHID *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x44737c);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447378` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x44737c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x447378` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x447378` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x447378` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHID * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447378 | — |
| stmt_0 | StmtNode | call | 0x447378 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x44737c, 8) | — | — |
| stmt_2 | StmtNode | call | 0x447378 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x447378 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x447378 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447378 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x44737c, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x44737c, 8) | inferred |
| 1 | 0x447378 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x447378 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x447378 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447378\n0x447378"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447378 | 0x447378 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447378\n0x44737b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447378 | 0x44737b | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CHID["~CHID"]
    None_callee[""]
    _CHID -->|"call"| None_callee
    None_callee[""]
    _CHID --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x447378` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x447378` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e3f8` | — | — | INDIRECTION | No | Yes |
| `0x8a61b0` | — | — | DATA | No | Yes |
| `0x9250e0` | — | — | DATA | No | Yes |

## Class Context: `CHID`

```mermaid
classDiagram
    class CHID {
        _func_int * * _vptr$CHID
        GetInputType()
        IsReleased()
        GetMappingWeight()
        IsPressedPositive()
        FlushQueuedText()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925030`
