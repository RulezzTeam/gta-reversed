# Function: `FindMirrorAttributesForCoors`

> **Qualified Name:** `CCullZones::FindMirrorAttributesForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b860` |
| **Signature** | `CMirrorAttributeZone * FindMirrorAttributesForCoors(CVector TestCoors)` |
| **Return Type** | `CMirrorAttributeZone *` |
| **Namespace** | `CCullZones` |
| **Class** | `CCullZones` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b860` .. `0x32b86f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b860
 * Qualified namespace: CCullZones
 * Class / struct (namespace): CCullZones
 * Signature: CMirrorAttributeZone * FindMirrorAttributesForCoors(CVector TestCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindMirrorAttributesForCoors @ 0x7f4024 | CCullZones
 * TYPE: CMirrorAttributeZone * | CMirrorAttributeZone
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

CMirrorAttributeZone * CCullZones::FindMirrorAttributesForCoors(CVector TestCoors)

{
  CMirrorAttributeZone *pCVar1;
  
  pCVar1 = FindMirrorAttributesForCoors(TestCoors);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f4024, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1 | `0x32b86c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| TestCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TestCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CMirrorAttributeZone * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b860 | — |
| stmt_0 | StmtNode | call | 0x32b86c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f4024, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_2 | StmtNode | return | 0x32b86c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b86c | (register, 0x4000, 8) = (ram, 0x7f4024, 8)((VARIABLE, 0x0, 12)) | (register, 0x4000, 8) | (ram, 0x7f4024, 8), (VARIABLE, 0x0, 12) | inferred |
| 1 | 0x32b86c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b860\n0x32b86c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b860 | 0x32b86c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b860\n0x32b86f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b860 | 0x32b86f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TestCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f4024, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindMirrorAttributesForCoors["FindMirrorAttributesForCoors"]
    BeforeConstructRenderList_caller["BeforeConstructRenderList"]
    BeforeConstructRenderList_caller --> FindMirrorAttributesForCoors
    FindMirrorAttributesForCoors_callee["FindMirrorAttributesForCoors"]
    FindMirrorAttributesForCoors -->|"call"| FindMirrorAttributesForCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BeforeConstructRenderList` | `CMirrors` | `0x7e8b80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindMirrorAttributesForCoors` | `CCullZones` | `0x7f4024` | `0x32b86c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e8c08` | CMirrors::BeforeConstructRenderList | CMirrors | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCullZones::FindMirrorAttributesForCoors | CCullZones | DATA | Yes | Yes |

## Class Context: `CCullZones`

```mermaid
classDiagram
    class CCullZones {
        undefined ?
        Cam1stPersonForPlayer()
        FindTunnelAttributesForCoors()
        FewerPeds()
        PlayerNoRain()
        FewerCars()
    }
    note "No inheritance relations found"
```

