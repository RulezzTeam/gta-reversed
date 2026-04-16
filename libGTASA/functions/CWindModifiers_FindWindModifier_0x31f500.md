# Function: `FindWindModifier`

> **Qualified Name:** `CWindModifiers::FindWindModifier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f500` |
| **Signature** | `bool FindWindModifier(CVector Coors, float * pX, float * pY)` |
| **Return Type** | `bool` |
| **Namespace** | `CWindModifiers` |
| **Class** | `CWindModifiers` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f500` .. `0x31f50f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f500
 * Qualified namespace: CWindModifiers
 * Class / struct (namespace): CWindModifiers
 * Signature: bool FindWindModifier(CVector Coors, float * pX, float * pY)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindWindModifier @ 0x7f304c | CWindModifiers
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
 * TYPE: float * | float
 * TYPE: bool | bool
 */

bool CWindModifiers::FindWindModifier(CVector Coors,float *pX,float *pY)

{
  bool bVar1;
  
  bVar1 = FindWindModifier(Coors,pX,pY);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f50c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7f304c, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (regi...` | Direct function call |
| 1 | `0x31f50c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31f50c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pY | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pX | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 31 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pY | float * | 1 |
| pX | float * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f500 | — |
| stmt_0 | StmtNode | call | 0x31f50c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7f304c, 8), (VARIABLE, 0x0, 12), (register, 0x4... | — | — |
| stmt_2 | StmtNode | return | 0x31f50c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31f50c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f50c | (register, 0x4000, 1) = (ram, 0x7f304c, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x7f304c, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 8), (re... | inferred |
| 1 | 0x31f50c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31f50c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f500\n0x31f50c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f500 | 0x31f50c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f500\n0x31f50f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f500 | 0x31f50f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pY | float * |
| parameter | pX | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f304c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindWindModifier["FindWindModifier"]
    ModifyMatrixForTreeInWind_caller["ModifyMatrixForTreeInWind"]
    ModifyMatrixForTreeInWind_caller --> FindWindModifier
    PreRenderAfterTest_caller["PreRenderAfterTest"]
    PreRenderAfterTest_caller --> FindWindModifier
    FindWindModifier_callee["FindWindModifier"]
    FindWindModifier -->|"call"| FindWindModifier_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ModifyMatrixForTreeInWind` | `CEntity` | `0x5cc980` |
| `PreRenderAfterTest` | `CPed` | `0x69c254` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindWindModifier` | `CWindModifiers` | `0x7f304c` | `0x31f50c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccb20` | CEntity::ModifyMatrixForTreeInWind | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c778` | CPed::PreRenderAfterTest | CPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CWindModifiers::FindWindModifier | CWindModifiers | DATA | Yes | Yes |

## Class Context: `CWindModifiers`

```mermaid
classDiagram
    class CWindModifiers {
        undefined ?
        FindWindModifier()
        RegisterOne()
        RegisterOne()
        FindWindModifier()
    }
    note "No inheritance relations found"
```

