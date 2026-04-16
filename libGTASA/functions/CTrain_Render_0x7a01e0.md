# Function: `Render`

> **Qualified Name:** `CTrain::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a01e0` |
| **Signature** | `void Render(CTrain * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTrain` |
| **Class** | `CTrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x7a01e0` .. `0x7a01e3` |

## Function Metadata

**Comment:**

train.cpp:339
DWARF DIE: 11923fb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Render(CTrain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a01e0
 * Qualified namespace: CTrain
 * Class / struct (namespace): CTrain
 * Signature: void Render(CTrain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x7a5f88 | CVehicle
 * TYPE: CTrain * | CTrain
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* train.cpp:339
   DWARF DIE: 11923fb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Render(CTrain * this) */

void __thiscall CTrain::Render(CTrain *this)

{
  CVehicle::Render(&this->super_CVehicle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bf3c` | **CALL** | `` | `(ram, 0x7a5f88, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x31bf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x31bf3c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTrain * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bf30 | — |
| stmt_0 | StmtNode | call | 0x31bf3c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a5f88, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31bf3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x31bf3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bf3c | (ram, 0x7a5f88, 8)((unique, 0x10000009, 8)) |  | (ram, 0x7a5f88, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x31bf3c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x31bf3c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bf30\n0x7a01e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bf30 | 0x7a01e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a01e0\n0x7a01e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a01e0 | 0x7a01e3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTrain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a5f88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CVehicle` | `0x7a5f88` | `0x31bf3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8855a0` | — | — | INDIRECTION | No | Yes |
| `0x905ee0` | — | — | DATA | No | Yes |
| `0x93d0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31bf30` | CVehicle::Render | CTrain::Render | CTrain | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CTrain`

```mermaid
classDiagram
    class CTrain {
        CVehicle super_CVehicle
        UInt16 CurrentNode
        undefined ?
        undefined ?
        float LinearSpeed
        CTrain()
        RemoveMissionTrains()
        InitTrains()
        Shutdown()
        SkipToNextAllowedStation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d048`
