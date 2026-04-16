# Function: `LoadCollision`

> **Qualified Name:** `CColStore::LoadCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c390` |
| **Signature** | `void LoadCollision(CColStore * this, CVector posn, bool bLoadScene)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c390` .. `0x31c39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c390
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadCollision(CColStore * this, CVector posn, bool bLoadScene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadCollision @ 0x4a5afc | CColStore
 * TYPE: bool | bool
 * TYPE: CColStore * | CColStore
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void __thiscall CColStore::LoadCollision(CColStore *this,CVector posn,bool bLoadScene)

{
  LoadCollision(this,posn,bLoadScene);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c39c` | **CALL** | `` | `(ram, 0x4a5afc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x31c39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLoadScene | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| posn | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLoadScene | bool | 1 |
| this | CColStore * | 1 |
| posn | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c390 | — |
| stmt_0 | StmtNode | call | 0x31c39c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a5afc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x31c39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c39c | (ram, 0x4a5afc, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1)) |  | (ram, 0x4a5afc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x31c39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c390\n0x31c39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c390 | 0x31c39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c390\n0x31c39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c390 | 0x31c39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLoadScene | bool |
| parameter | this | CColStore * |
| parameter | posn | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a5afc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadCollision["LoadCollision"]
    PopulateInterior_caller["PopulateInterior"]
    PopulateInterior_caller --> LoadCollision
    SortOutCollisionAfterLoad_caller["SortOutCollisionAfterLoad"]
    SortOutCollisionAfterLoad_caller --> LoadCollision
    LoadSceneCollision_caller["LoadSceneCollision"]
    LoadSceneCollision_caller --> LoadCollision
    Update_caller["Update"]
    Update_caller --> LoadCollision
    LoadCollision_callee["LoadCollision"]
    LoadCollision -->|"call"| LoadCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopulateInterior` | `CPopulation` | `0x6d0a70` |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x49c3dc` |
| `LoadSceneCollision` | `CStreaming` | `0x49769c` |
| `Update` | `CStreaming` | `0x492478` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadCollision` | `CColStore` | `0x4a5afc` | `0x31c39c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x492658` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49276c` | CStreaming::Update | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4976b8` | CStreaming::LoadSceneCollision | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c3fc` | CCollision::SortOutCollisionAfterLoad | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0b44` | CPopulation::PopulateInterior | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CColStore::LoadCollision | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

