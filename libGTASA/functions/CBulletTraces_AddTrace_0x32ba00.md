# Function: `AddTrace`

> **Qualified Name:** `CBulletTraces::AddTrace`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba00` |
| **Signature** | `void AddTrace(CVector * pStart, CVector * pEnd, Int32 WeaponType, CEntity * pFiredByEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CBulletTraces` |
| **Class** | `CBulletTraces` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba00` .. `0x32ba0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba00
 * Qualified namespace: CBulletTraces
 * Class / struct (namespace): CBulletTraces
 * Signature: void AddTrace(CVector * pStart, CVector * pEnd, Int32 WeaponType, CEntity * pFiredByEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddTrace @ 0x7e612c | CBulletTraces
 * TYPE: CVector * | CVector
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CBulletTraces::AddTrace(CVector *pStart,CVector *pEnd,Int32 WeaponType,CEntity *pFiredByEntity)

{
  AddTrace(pStart,pEnd,WeaponType,pFiredByEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba0c` | **CALL** | `` | `(ram, 0x7e612c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32ba0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pFiredByEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| WeaponType | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEnd | CVector * | 1 |
| pStart | CVector * | 1 |
| pFiredByEntity | CEntity * | 1 |
| WeaponType | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba00 | — |
| stmt_0 | StmtNode | call | 0x32ba0c | 0 |
| expr_1 | ExprNode | None (ram, 0x7e612c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ba0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba0c | (ram, 0x7e612c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x7e612c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32ba0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba00\n0x32ba0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba00 | 0x32ba0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba00\n0x32ba0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba00 | 0x32ba0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEnd | CVector * |
| parameter | pStart | CVector * |
| parameter | pFiredByEntity | CEntity * |
| parameter | WeaponType | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e612c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddTrace["AddTrace"]
    DoBulletImpact_caller["DoBulletImpact"]
    DoBulletImpact_caller --> AddTrace
    AddTrace_callee["AddTrace"]
    AddTrace -->|"call"| AddTrace_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoBulletImpact` | `CWeapon` | `0x805c7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddTrace` | `CBulletTraces` | `0x7e612c` | `0x32ba0c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x805d40` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805db4` | CWeapon::DoBulletImpact | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CBulletTraces::AddTrace | CBulletTraces | DATA | Yes | Yes |

## Class Context: `CBulletTraces`

```mermaid
classDiagram
    class CBulletTraces {
        undefined ?
        AddTrace()
        AddTrace()
        Init()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

