# Function: `UpdateCoronaCoors`

> **Qualified Name:** `CCoronas::UpdateCoronaCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e620` |
| **Signature** | `void UpdateCoronaCoors(UInt32 ID, CVector * Coors, float Range, float fNormalAngle)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e620` .. `0x31e62f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e620
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void UpdateCoronaCoors(UInt32 ID, CVector * Coors, float Range, float fNormalAngle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateCoronaCoors @ 0x7c7548 | CCoronas
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVector * | CVector
 */

void CCoronas::UpdateCoronaCoors(UInt32 ID,CVector *Coors,float Range,float fNormalAngle)

{
  UpdateCoronaCoors(ID,Coors,Range,fNormalAngle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e62c` | **CALL** | `` | `(ram, 0x7c7548, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31e62c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fNormalAngle | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fNormalAngle | float | 1 |
| ID | typedef UInt32 dword | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e620 | — |
| stmt_0 | StmtNode | call | 0x31e62c | 0 |
| expr_1 | ExprNode | None (ram, 0x7c7548, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e62c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e62c | (ram, 0x7c7548, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x7c7548, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31e62c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e620\n0x31e62c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e620 | 0x31e62c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e620\n0x31e62f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e620 | 0x31e62f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fNormalAngle | float |
| parameter | ID | typedef UInt32 dword |
| parameter | Range | float |
| parameter | Coors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c7548, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateCoronaCoors["UpdateCoronaCoors"]
    Update_caller["Update"]
    Update_caller --> UpdateCoronaCoors
    UpdateCoronaCoors_callee["UpdateCoronaCoors"]
    UpdateCoronaCoors -->|"call"| UpdateCoronaCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPlaneTrails` | `0x7ca174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateCoronaCoors` | `CCoronas` | `0x7c7548` | `0x31e62c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ca24c` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca334` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca418` | CPlaneTrails::Update | CPlaneTrails | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCoronas::UpdateCoronaCoors | CCoronas | DATA | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

