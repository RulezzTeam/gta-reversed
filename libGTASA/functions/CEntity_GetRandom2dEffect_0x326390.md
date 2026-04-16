# Function: `GetRandom2dEffect`

> **Qualified Name:** `CEntity::GetRandom2dEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326390` |
| **Signature** | `C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8 mustBeFree)` |
| **Return Type** | `C2dEffect *` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326390` .. `0x32639f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326390
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: C2dEffect * GetRandom2dEffect(CEntity * this, int32 effectType, bool8 mustBeFree)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandom2dEffect @ 0x5cedf8 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEntity * | CEntity
 */

C2dEffect * __thiscall CEntity::GetRandom2dEffect(CEntity *this,int32 effectType,bool8 mustBeFree)

{
  C2dEffect *pCVar1;
  
  pCVar1 = GetRandom2dEffect(this,effectType,mustBeFree);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32639c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5cedf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32639c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mustBeFree | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| effectType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mustBeFree | typedef bool8 uchar | 1 |
| effectType | typedef int32 sdword | 1 |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | C2dEffect * | (register, 0x4000, 8) |
| this | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326390 | — |
| stmt_0 | StmtNode | call | 0x32639c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5cedf8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32639c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32639c | (register, 0x4000, 8) = (ram, 0x5cedf8, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) | (register, 0x4000, 8) | (ram, 0x5cedf8, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32639c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326390\n0x32639c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326390 | 0x32639c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326390\n0x32639f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326390 | 0x32639f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mustBeFree | typedef bool8 uchar |
| parameter | effectType | typedef int32 sdword |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5cedf8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRandom2dEffect["GetRandom2dEffect"]
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> GetRandom2dEffect
    GetRandom2dEffect_callee["GetRandom2dEffect"]
    GetRandom2dEffect -->|"call"| GetRandom2dEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandom2dEffect` | `CEntity` | `0x5cedf8` | `0x32639c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cd12c` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CEntity::GetRandom2dEffect | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
