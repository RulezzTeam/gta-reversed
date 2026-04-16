# Function: `RemoveLighting`

> **Qualified Name:** `CEntity::RemoveLighting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f59b4` |
| **Signature** | `void RemoveLighting(CEntity * this, bool reset)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x5f59b4` .. `0x5f59d3` |

## Function Metadata

**Comment:**

Renderer.cpp:1034
DWARF DIE: a826ed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveLighting(CEntity * this, bool reset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f59b4
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void RemoveLighting(CEntity * this, bool reset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAmbientColours @ 0x322f70 | (global)
 * CALLEE: DeActivateDirectional @ 0x31f3e0 | (global)
 * CALLEE: RemoveLightsAffectingObject @ 0x321060 | CPointLights
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* Renderer.cpp:1034
   DWARF DIE: a826ed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveLighting(CEntity * this, bool reset) */

void __thiscall CEntity::RemoveLighting(CEntity *this,bool reset)

{
  if (reset) {
    SetAmbientColours();
    DeActivateDirectional();
    CPointLights::RemoveLightsAffectingObject();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f59b4` | **CBRANCH** | `` | `(ram, 0x5f59d0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 1 | `0x5f59c0` | **CALL** | `` | `(ram, 0x322f70, 8)` | Direct function call |
| 2 | `0x5f59c4` | **CALL** | `` | `(ram, 0x31f3e0, 8)` | Direct function call |
| 3 | `0x5f59cc` | **CALL** | `` | `(ram, 0x321060, 8)` | Direct function call |
| 4 | `0x5f59cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x5f59d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| reset | (register, 0x4008, 1) | ? | — | 4 | 4 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| reset | bool | 1 |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f59b4 | — |
| block_1 | BlockNode | B1 | 0x5f59d0 | — |
| block_2 | BlockNode | B2 | 0x5f59b8 | — |
| stmt_0 | StmtNode | branch | 0x5f59b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x5f59d0, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | call | 0x5f59c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x322f70, 8) | — | — |
| stmt_4 | StmtNode | call | 0x5f59c4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f3e0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5f59cc | 3 |
| expr_7 | ExprNode | None (ram, 0x321060, 8) | — | — |
| stmt_8 | StmtNode | return | 0x5f59cc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5f59d0 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f59b4 | if ((register, 0x4008, 1)) goto (ram, 0x5f59d0, 1) |  | (ram, 0x5f59d0, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x5f59c0 | (ram, 0x322f70, 8)() |  | (ram, 0x322f70, 8) | inferred |
| 2 | 0x5f59c4 | (ram, 0x31f3e0, 8)() |  | (ram, 0x31f3e0, 8) | inferred |
| 3 | 0x5f59cc | (ram, 0x321060, 8)() |  | (ram, 0x321060, 8) | inferred |
| 4 | 0x5f59cc | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x5f59d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f59b4\n0x5f59b4"]
    BB1["Block 1\n0x5f59d0\n0x5f59d0"]
    BB2["Block 2\n0x5f59b8\n0x5f59cc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f59b4 | 0x5f59b4 | 0 | 2 |
| 1 | 0x5f59d0 | 0x5f59d0 | 1 | 0 |
| 2 | 0x5f59b8 | 0x5f59cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5f59b4\n0x5f59b7"]
    BB1["Block 1\n0x5f59b8\n0x5f59cf"]
    BB2["Block 2\n0x5f59d0\n0x5f59d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f59b4 | 0x5f59b7 | 1 |
| 1 | 0x5f59b8 | 0x5f59cf | 6 |
| 2 | 0x5f59d0 | 0x5f59d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | reset | bool |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322f70, 8) |
| call_arg | callee: (ram, 0x31f3e0, 8) |
| call_arg | callee: (ram, 0x321060, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveLighting["RemoveLighting"]
    SetAmbientColours_callee["SetAmbientColours"]
    RemoveLighting -->|"call"| SetAmbientColours_callee
    DeActivateDirectional_callee["DeActivateDirectional"]
    RemoveLighting -->|"call"| DeActivateDirectional_callee
    RemoveLightsAffectingObject_callee["RemoveLightsAffectingObject"]
    RemoveLighting -->|"call"| RemoveLightsAffectingObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAmbientColours` | `—` | `0x322f70` | `0x5f59c0` | No | Yes | SetAmbientColours |
| `DeActivateDirectional` | `—` | `0x31f3e0` | `0x5f59c4` | No | Yes | DeActivateDirectional |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x321060` | `0x5f59cc` | No | Yes | RemoveLightsAffectingObject |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879448` | — | — | INDIRECTION | No | Yes |
| `0x8d3388` | — | — | DATA | No | Yes |
| `0x924f58` | — | — | DATA | No | Yes |
| `0x925020` | — | — | DATA | No | Yes |
| `0x92fec0` | — | — | DATA | No | Yes |
| `0x92ff88` | — | — | DATA | No | Yes |
| `0x930070` | — | — | DATA | No | Yes |
| `0x9302c0` | — | — | DATA | No | Yes |
| `0x931e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5f59d0` | CEntity::RemoveLighting | CEntity::RemoveLighting | CEntity | CONDITIONAL_JUMP | No | Yes |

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
