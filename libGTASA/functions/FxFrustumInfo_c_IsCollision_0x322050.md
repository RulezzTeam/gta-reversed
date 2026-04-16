# Function: `IsCollision`

> **Qualified Name:** `FxFrustumInfo_c::IsCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322050` |
| **Signature** | `int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `FxFrustumInfo_c` |
| **Class** | `FxFrustumInfo_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322050` .. `0x32205f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322050
 * Qualified namespace: FxFrustumInfo_c
 * Class / struct (namespace): FxFrustumInfo_c
 * Signature: int32 IsCollision(FxFrustumInfo_c * this, FxSphere_c * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCollision @ 0x53ecbc | FxFrustumInfo_c
 * TYPE: FxSphere_c * | FxSphere_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FxFrustumInfo_c * | FxFrustumInfo_c
 */

int32 __thiscall FxFrustumInfo_c::IsCollision(FxFrustumInfo_c *this,FxSphere_c *sphere)

{
  int32 iVar1;
  
  iVar1 = IsCollision(this,sphere);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32205c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x53ecbc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32205c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32205c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphere | FxSphere_c * | 1 |
| this | FxFrustumInfo_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322050 | — |
| stmt_0 | StmtNode | call | 0x32205c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x53ecbc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32205c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32205c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32205c | (register, 0x4000, 4) = (ram, 0x53ecbc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x53ecbc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32205c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32205c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322050\n0x32205c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322050 | 0x32205c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322050\n0x32205f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322050 | 0x32205f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphere | FxSphere_c * |
| parameter | this | FxFrustumInfo_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53ecbc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsCollision["IsCollision"]
    ShouldCreate_caller["ShouldCreate"]
    ShouldCreate_caller --> IsCollision
    IsCollision_callee["IsCollision"]
    IsCollision -->|"call"| IsCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldCreate` | `FxManager_c` | `0x53e75c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCollision` | `FxFrustumInfo_c` | `0x53ecbc` | `0x32205c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e838` | FxManager_c::ShouldCreate | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | FxFrustumInfo_c::IsCollision | FxFrustumInfo_c | DATA | Yes | Yes |

## Class Context: `FxFrustumInfo_c`

```mermaid
classDiagram
    class FxFrustumInfo_c {
        FxSphere_c m_boundingSphere
        FxPlane_c[4] m_planes
        IsCollision()
        IsCollision()
    }
    note "No inheritance relations found"
```

