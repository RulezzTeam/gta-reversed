# Function: `CopyToRwMatrix`

> **Qualified Name:** `CMatrix::CopyToRwMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327150` |
| **Signature** | `RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix)` |
| **Return Type** | `RwMatrix *` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327150` .. `0x32715f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327150
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: RwMatrix * CopyToRwMatrix(CMatrix * this, RwMatrix * pMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyToRwMatrix @ 0x638248 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 */

RwMatrix * __thiscall CMatrix::CopyToRwMatrix(CMatrix *this,RwMatrix *pMatrix)

{
  RwMatrix *pRVar1;
  
  pRVar1 = CopyToRwMatrix(this,pMatrix);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32715c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x638248, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32715c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pMatrix | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| pMatrix | RwMatrix * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMatrix * | (register, 0x4000, 8) |
| pRVar1 | RwMatrix * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327150 | — |
| stmt_0 | StmtNode | call | 0x32715c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x638248, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32715c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32715c | (register, 0x4000, 8) = (ram, 0x638248, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x638248, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32715c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327150\n0x32715c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327150 | 0x32715c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327150\n0x32715f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327150 | 0x32715f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | pMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638248, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CopyToRwMatrix["CopyToRwMatrix"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CopyToRwMatrix
    AttachEntityToEntity_caller["AttachEntityToEntity"]
    AttachEntityToEntity_caller --> CopyToRwMatrix
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> CopyToRwMatrix
    TransformVectors_caller["TransformVectors"]
    TransformVectors_caller --> CopyToRwMatrix
    TransformPoints_caller["TransformPoints"]
    TransformPoints_caller --> CopyToRwMatrix
    CopyToRwMatrix_callee["CopyToRwMatrix"]
    CopyToRwMatrix -->|"call"| CopyToRwMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |
| `AttachEntityToEntity` | `CPhysical` | `0x5eab18` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `TransformVectors` | `—` | `0x5ebb54` |
| `TransformPoints` | `—` | `0x5ebbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyToRwMatrix` | `CMatrix` | `0x638248` | `0x32715c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e27c4` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2870` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eacec` | CPhysical::AttachEntityToEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebb80` | TransformVectors | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ebbec` | TransformPoints | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a448` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a46c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a614` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a644` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CMatrix::CopyToRwMatrix | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

