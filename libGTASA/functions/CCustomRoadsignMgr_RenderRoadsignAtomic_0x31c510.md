# Function: `RenderRoadsignAtomic`

> **Qualified Name:** `CCustomRoadsignMgr::RenderRoadsignAtomic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c510` |
| **Signature** | `RpAtomic * RenderRoadsignAtomic(RpAtomic * pAtomic, CVector * camPos)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c510` .. `0x31c51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c510
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RpAtomic * RenderRoadsignAtomic(RpAtomic * pAtomic, CVector * camPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderRoadsignAtomic @ 0x7c9bc0 | CCustomRoadsignMgr
 * TYPE: CVector * | CVector
 * TYPE: RpAtomic * | RpAtomic
 */

RpAtomic * CCustomRoadsignMgr::RenderRoadsignAtomic(RpAtomic *pAtomic,CVector *camPos)

{
  RpAtomic *pRVar1;
  
  pRVar1 = RenderRoadsignAtomic(pAtomic,camPos);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c51c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c9bc0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c51c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camPos | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPos | CVector * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c510 | — |
| stmt_0 | StmtNode | call | 0x31c51c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7c9bc0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31c51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c51c | (register, 0x4000, 8) = (ram, 0x7c9bc0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7c9bc0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c51c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c510\n0x31c51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c510 | 0x31c51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c510\n0x31c51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c510 | 0x31c51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPos | CVector * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c9bc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderRoadsignAtomic["RenderRoadsignAtomic"]
    FUN_005cd008_caller["FUN_005cd008"]
    FUN_005cd008_caller --> RenderRoadsignAtomic
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> RenderRoadsignAtomic
    RenderRoadsignAtomic_callee["RenderRoadsignAtomic"]
    RenderRoadsignAtomic -->|"call"| RenderRoadsignAtomic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005cd008` | `—` | `0x5cd008` |
| `RenderEffects` | `CEntity` | `0x5cce98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9bc0` | `0x31c51c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cd050` | FUN_005cd008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ccf04` | CEntity::RenderEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | DATA | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

