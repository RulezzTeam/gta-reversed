# Function: `~CEventPlayerCommandToGroup`

> **Qualified Name:** `CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54bda4` |
| **Signature** | `void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPlayerCommandToGroup` |
| **Class** | `CEventPlayerCommandToGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x54bda4` .. `0x54bda7` |

## Function Metadata

**Comment:**

Events.cpp:7339
DWARF DIE: 7c0894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54bda4
 * Qualified namespace: CEventPlayerCommandToGroup
 * Class / struct (namespace): CEventPlayerCommandToGroup
 * Signature: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x54, 4) | (global)
 * CALLEE: ? @ (register, 0x0, 8) | (global)
 * TYPE: CEventPlayerCommandToGroup * | CEventPlayerCommandToGroup
 * TYPE: undefined * | undefined
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPlayerCommandToGroup": ignoring overlapping field "m_iType" */
/* Events.cpp:7339
   DWARF DIE: 7c0894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup * this) */

void __thiscall
CEventPlayerCommandToGroup::~CEventPlayerCommandToGroup(CEventPlayerCommandToGroup *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x54bda8);
  (*pcVar1)();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54bda4` | **CALLOTHER** | `(unique, 0x10000009, 8)` | `(const, 0x54, 4), (const, 0x1, 2), (const, 0x54bda8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x54bda4` | **CALLIND** | `` | `(register, 0x0, 8)` | Indirect (virtual/computed) function call |
| 2 | `0x54bda4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3 | `0x54bda4` | **CAST** | `(register, 0x0, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |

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
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pcVar1 | (register, 0x0, 8) | ? | — | 1 | 7 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPlayerCommandToGroup * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54bda4 | — |
| stmt_0 | StmtNode | call | 0x54bda4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000009, 8) (const, 0x54, 4), (const, 0x1, 2), (const, 0x54bda8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x54bda4 | 1 |
| expr_3 | ExprNode | None (register, 0x0, 8) | — | — |
| stmt_4 | StmtNode | return | 0x54bda4 | 2 |
| expr_5 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x54bda4 | 3 |
| expr_7 | ExprNode | (register, 0x0, 8) (unique, 0x10000009, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54bda4 | (unique, 0x10000009, 8) = (const, 0x54, 4)((const, 0x1, 2), (const, 0x54bda8, 8)) | (unique, 0x10000009, 8) | (const, 0x54, 4), (const, 0x1, 2), (const, 0x54bda8, 8) | inferred |
| 1 | 0x54bda4 | (register, 0x0, 8)() |  | (register, 0x0, 8) | inferred |
| 2 | 0x54bda4 | return  |  | (const, 0x1, 4) | inferred |
| 3 | 0x54bda4 | (register, 0x0, 8) = cast((unique, 0x10000009, 8)) | (register, 0x0, 8) | (unique, 0x10000009, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54bda4\n0x54bda4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54bda4 | 0x54bda4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x54bda4\n0x54bda7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54bda4 | 0x54bda7 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventPlayerCommandToGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x54, 4) |
| call_arg | callee: (register, 0x0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CEventPlayerCommandToGroup["~CEventPlayerCommandToGroup"]
    None_callee[""]
    _CEventPlayerCommandToGroup -->|"call"| None_callee
    None_callee[""]
    _CEventPlayerCommandToGroup --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x54, 4)` | `—` | `(const, 0x54, 4)` | `0x54bda4` | No | No |  |
| `(register, 0x0, 8)` | `—` | `(register, 0x0, 8)` | `0x54bda4` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874960` | — | — | INDIRECTION | No | Yes |
| `0x8c09b8` | — | — | DATA | No | Yes |
| `0x92e858` | — | — | DATA | No | Yes |

## Class Context: `CEventPlayerCommandToGroup`

```mermaid
classDiagram
    class CEventPlayerCommandToGroup {
        CEventEditableResponse super_CEventEditableResponse
        int m_iType
        CPed * m_pPed
        ~CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        CEventPlayerCommandToGroup()
        virtual ~CEventPlayerCommandToGroup()
        virtual AffectsPedGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e840`
