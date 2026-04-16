# Function: `SetAllTaxiLights`

> **Qualified Name:** `CAutomobile::SetAllTaxiLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77e47c` |
| **Signature** | `void SetAllTaxiLights(bool State)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x77e47c` .. `0x77e48f` |

## Function Metadata

**Comment:**

Automobile.cpp:9450
DWARF DIE: 10daadf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x77e47c
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void SetAllTaxiLights(bool State)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 */

/* Automobile.cpp:9450
   DWARF DIE: 10daadf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAutomobile::SetAllTaxiLights(bool State)

{
  m_sAllTaxiLights = State;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77e488` | **COPY** | `(ram, 0xda1e18, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1 | `0x77e48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x77e48c` | **COPY** | `(ram, 0xda1e18, 1)` | `(ram, 0xda1e18, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| State | (register, 0x4000, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| State | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x77e47c | — |
| stmt_0 | StmtNode | assignment | 0x77e488 | 0 |
| expr_1 | ExprNode | (ram, 0xda1e18, 1) (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x77e48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x77e48c | 2 |
| expr_5 | ExprNode | (ram, 0xda1e18, 1) (ram, 0xda1e18, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x77e488 | (ram, 0xda1e18, 1) = copy((register, 0x4000, 1)) | (ram, 0xda1e18, 1) | (register, 0x4000, 1) | inferred |
| 1 | 0x77e48c | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x77e48c | (ram, 0xda1e18, 1) = copy((ram, 0xda1e18, 1)) | (ram, 0xda1e18, 1) | (ram, 0xda1e18, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77e47c\n0x77e48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77e47c | 0x77e48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x77e47c\n0x77e48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x77e47c | 0x77e48f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | State | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884af0` | — | — | INDIRECTION | No | Yes |
| `0x903218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CAutomobile::SetAllTaxiLights | CAutomobile | DATA | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
