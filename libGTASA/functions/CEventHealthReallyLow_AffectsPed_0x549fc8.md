# Function: `AffectsPed`

> **Qualified Name:** `CEventHealthReallyLow::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549fc8` |
| **Signature** | `bool AffectsPed(CEventHealthReallyLow * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventHealthReallyLow` |
| **Class** | `CEventHealthReallyLow` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x549fc8` .. `0x549fcf` |

## Function Metadata

**Comment:**

Events.cpp:5962
DWARF DIE: 7bbcd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool AffectsPed(CEventHealthReallyLow * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549fc8
 * Qualified namespace: CEventHealthReallyLow
 * Class / struct (namespace): CEventHealthReallyLow
 * Signature: bool AffectsPed(CEventHealthReallyLow * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEventHealthReallyLow * | CEventHealthReallyLow
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5962
   DWARF DIE: 7bbcd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool AffectsPed(CEventHealthReallyLow * this, CPed * pPed) */

bool __thiscall CEventHealthReallyLow::AffectsPed(CEventHealthReallyLow *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = CPed::IsAlive(pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x549fcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x549fcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x549fcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 1 | 6 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 1 | 1 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventHealthReallyLow * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549fc8 | — |
| stmt_0 | StmtNode | call | 0x549fcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x549fcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x549fcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x549fcc | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x549fcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x549fcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549fc8\n0x549fcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549fc8 | 0x549fcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x549fc8\n0x549fcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549fc8 | 0x549fcf | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventHealthReallyLow * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x549fcc` | No | Yes | IsAlive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8746f8` | — | — | INDIRECTION | No | Yes |
| `0x8c0118` | — | — | DATA | No | Yes |
| `0x932c00` | — | — | DATA | No | Yes |

## Class Context: `CEventHealthReallyLow`

```mermaid
classDiagram
    class CEventHealthReallyLow {
        CEventEditableResponse super_CEventEditableResponse
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventHealthReallyLow()
        virtual GetEventType()
        virtual GetLifeTime()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932bc0`
