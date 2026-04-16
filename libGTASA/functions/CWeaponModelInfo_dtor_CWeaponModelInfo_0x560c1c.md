# Function: `~CWeaponModelInfo`

> **Qualified Name:** `CWeaponModelInfo::~CWeaponModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560c1c` |
| **Signature** | `void ~CWeaponModelInfo(CWeaponModelInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWeaponModelInfo` |
| **Class** | `CWeaponModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x560c1c` .. `0x560c1f` |

## Function Metadata

**Comment:**

WeaponModelInfo.h:11
DWARF DIE: 81e908
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CWeaponModelInfo(CWeaponModelInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560c1c
 * Qualified namespace: CWeaponModelInfo
 * Class / struct (namespace): CWeaponModelInfo
 * Signature: void ~CWeaponModelInfo(CWeaponModelInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.delete @ 0xe3e2f0 | <EXTERNAL>
 * TYPE: CWeaponModelInfo * | CWeaponModelInfo
 */

/* WeaponModelInfo.h:11
   DWARF DIE: 81e908
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CWeaponModelInfo(CWeaponModelInfo * this) */

void __thiscall CWeaponModelInfo::~CWeaponModelInfo(CWeaponModelInfo *this)

{
  operator_delete(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3209ac` | **CALL** | `` | `(ram, 0xe3e2f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3209ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWeaponModelInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3209a0 | — |
| stmt_0 | StmtNode | call | 0x3209ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3209ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3209ac | (ram, 0xe3e2f0, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e2f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3209ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3209a0\n0x560c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3209a0 | 0x560c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x560c1c\n0x560c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560c1c | 0x560c1f | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWeaponModelInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e2f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CWeaponModelInfo["~CWeaponModelInfo"]
    operator_delete_callee["operator.delete"]
    _CWeaponModelInfo -->|"call"| operator_delete_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.delete` | `<EXTERNAL>` | `0xe3e2f0` | `0x3209ac` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875b60` | — | — | INDIRECTION | No | Yes |
| `0x8c4b28` | — | — | DATA | No | Yes |
| `0x92f458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3209a0` | <EXTERNAL>::operator.delete | CWeaponModelInfo::~CWeaponModelInfo | CWeaponModelInfo | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CWeaponModelInfo`

```mermaid
classDiagram
    class CWeaponModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        virtual Init()
        virtual SetClump()
        virtual ~CWeaponModelInfo()
        virtual GetModelType()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f440`
