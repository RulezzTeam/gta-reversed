# Function: `TestLineSphere`

> **Qualified Name:** `CCollision::TestLineSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329520` |
| **Signature** | `bool TestLineSphere(CColLine * line, CColSphere * sphere)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329520` .. `0x32952f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329520
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineSphere(CColLine * line, CColSphere * sphere)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestLineSphere @ 0x49d5c4 | CCollision
 * TYPE: CColSphere * | CColSphere
 * TYPE: bool | bool
 * TYPE: CColLine * | CColLine
 */

bool CCollision::TestLineSphere(CColLine *line,CColSphere *sphere)

{
  bool bVar1;
  
  bVar1 = TestLineSphere(line,sphere);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32952c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d5c4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32952c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32952c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sphere | CColSphere * | 1 |
| line | CColLine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329520 | — |
| stmt_0 | StmtNode | call | 0x32952c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49d5c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32952c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32952c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32952c | (register, 0x4000, 1) = (ram, 0x49d5c4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x49d5c4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32952c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32952c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329520\n0x32952c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329520 | 0x32952c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329520\n0x32952f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329520 | 0x32952f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sphere | CColSphere * |
| parameter | line | CColLine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d5c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineSphere["TestLineSphere"]
    ProcessGunShot_caller["ProcessGunShot"]
    ProcessGunShot_caller --> TestLineSphere
    IsPathToDoorBlockedByVehicleCollisionModel_caller["IsPathToDoorBlockedByVehicleCollisionModel"]
    IsPathToDoorBlockedByVehicleCollisionModel_caller --> TestLineSphere
    HandleGunShot_caller["HandleGunShot"]
    HandleGunShot_caller --> TestLineSphere
    TestLineSphere_callee["TestLineSphere"]
    TestLineSphere -->|"call"| TestLineSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessGunShot` | `CPickup` | `0x4e6d74` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` |
| `HandleGunShot` | `CBirds` | `0x7c23ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestLineSphere` | `CCollision` | `0x49d5c4` | `0x32952c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e6dcc` | CPickup::ProcessGunShot | CPickup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7187d4` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718834` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2444` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c24c0` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c253c` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c25b8` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2634` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c26b4` | CBirds::HandleGunShot | CBirds | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCollision::TestLineSphere | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

