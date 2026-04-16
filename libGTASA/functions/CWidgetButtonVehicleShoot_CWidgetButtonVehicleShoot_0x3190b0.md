# Function: `CWidgetButtonVehicleShoot`

> **Qualified Name:** `CWidgetButtonVehicleShoot::CWidgetButtonVehicleShoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190b0` |
| **Signature** | `void CWidgetButtonVehicleShoot(CWidgetButtonVehicleShoot * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetButtonVehicleShoot` |
| **Class** | `CWidgetButtonVehicleShoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190b0` .. `0x3190bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190b0
 * Qualified namespace: CWidgetButtonVehicleShoot
 * Class / struct (namespace): CWidgetButtonVehicleShoot
 * Signature: void CWidgetButtonVehicleShoot(CWidgetButtonVehicleShoot * this, char * pszSprite, WidgetPosition * WidgetPos, HIDMapping Mapping)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CWidgetButtonVehicleShoot @ 0x475448 | CWidgetButtonVehicleShoot
 * TYPE: CWidgetButtonVehicleShoot * | CWidgetButtonVehicleShoot
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: WidgetPosition * | WidgetPosition
 */

/* WARNING: Struct "CWidgetButton": ignoring overlapping field "m_nButtonFlags" */

void __thiscall
CWidgetButtonVehicleShoot::CWidgetButtonVehicleShoot
          (CWidgetButtonVehicleShoot *this,char *pszSprite,WidgetPosition *WidgetPos,
          HIDMapping Mapping)

{
  CWidgetButtonVehicleShoot(this,pszSprite,WidgetPos,Mapping);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190bc` | **CALL** | `` | `(ram, 0x475448, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3190bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pszSprite | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Mapping | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| WidgetPos | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetButtonVehicleShoot * | 1 |
| pszSprite | char * | 1 |
| Mapping | HIDMapping | 1 |
| WidgetPos | WidgetPosition * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3190b0 | — |
| stmt_0 | StmtNode | call | 0x3190bc | 0 |
| expr_1 | ExprNode | None (ram, 0x475448, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3190bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190bc | (ram, 0x475448, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x475448, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3190bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190b0\n0x3190bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190b0 | 0x3190bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190b0\n0x3190bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190b0 | 0x3190bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetButtonVehicleShoot * |
| parameter | pszSprite | char * |
| parameter | Mapping | HIDMapping |
| parameter | WidgetPos | WidgetPosition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x475448, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CWidgetButtonVehicleShoot["CWidgetButtonVehicleShoot"]
    CreateAll_caller["CreateAll"]
    CreateAll_caller --> CWidgetButtonVehicleShoot
    CWidgetButtonVehicleShoot_callee["CWidgetButtonVehicleShoot"]
    CWidgetButtonVehicleShoot -->|"call"| CWidgetButtonVehicleShoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateAll` | `CTouchInterface` | `0x46d0c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CWidgetButtonVehicleShoot` | `CWidgetButtonVehicleShoot` | `0x475448` | `0x3190bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46d2e8` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d30c` | CTouchInterface::CreateAll | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CWidgetButtonVehicleShoot::CWidgetButtonVehicleShoot | CWidgetButtonVehicleShoot | DATA | Yes | Yes |

## Class Context: `CWidgetButtonVehicleShoot`

```mermaid
classDiagram
    class CWidgetButtonVehicleShoot {
        CWidgetButton super_CWidgetButton
        CWidgetButtonVehicleShoot()
        CWidgetButtonVehicleShoot()
        virtual Update()
        UpdatePosition()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x927d70`
