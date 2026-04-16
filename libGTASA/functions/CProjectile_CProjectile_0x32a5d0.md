# Function: `CProjectile`

> **Qualified Name:** `CProjectile::CProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a5d0` |
| **Signature** | `void CProjectile(CProjectile * this, int32 nModelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectile` |
| **Class** | `CProjectile` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a5d0` .. `0x32a5df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a5d0
 * Qualified namespace: CProjectile
 * Class / struct (namespace): CProjectile
 * Signature: void CProjectile(CProjectile * this, int32 nModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CProjectile @ 0x64093c | CProjectile
 * TYPE: CProjectile * | CProjectile
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CProjectile::CProjectile(CProjectile *this,int32 nModelIndex)

{
  CProjectile(this,nModelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a5dc` | **CALL** | `` | `(ram, 0x64093c, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32a5dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nModelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CProjectile * | 1 |
| nModelIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a5d0 | — |
| stmt_0 | StmtNode | call | 0x32a5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x64093c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a5dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a5dc | (ram, 0x64093c, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x64093c, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32a5dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5d0\n0x32a5dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a5d0 | 0x32a5dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5d0\n0x32a5df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a5d0 | 0x32a5df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CProjectile * |
| parameter | nModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x64093c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CProjectile["CProjectile"]
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> CProjectile
    CProjectile_callee["CProjectile"]
    CProjectile -->|"call"| CProjectile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CProjectile` | `CProjectile` | `0x64093c` | `0x32a5dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7feb64` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7febf0` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fec1c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CProjectile::CProjectile | CProjectile | DATA | Yes | Yes |

## Class Context: `CProjectile`

```mermaid
classDiagram
    class CProjectile {
        CObject super_CObject
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CProjectile()
        CProjectile()
        virtual ~CProjectile()
        virtual ~CProjectile()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930470`
