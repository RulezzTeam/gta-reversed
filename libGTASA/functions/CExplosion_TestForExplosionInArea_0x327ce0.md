# Function: `TestForExplosionInArea`

> **Qualified Name:** `CExplosion::TestForExplosionInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327ce0` |
| **Signature** | `bool TestForExplosionInArea(Int32 TestExplosionType, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)` |
| **Return Type** | `bool` |
| **Namespace** | `CExplosion` |
| **Class** | `CExplosion` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327ce0` .. `0x327cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327ce0
 * Qualified namespace: CExplosion
 * Class / struct (namespace): CExplosion
 * Signature: bool TestForExplosionInArea(Int32 TestExplosionType, float MinX, float MaxX, float MinY, float MaxY, float MinZ, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestForExplosionInArea @ 0x7fe334 | CExplosion
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CExplosion::TestForExplosionInArea
               (Int32 TestExplosionType,float MinX,float MaxX,float MinY,float MaxY,float MinZ,
               float MaxZ)

{
  bool bVar1;
  
  bVar1 = TestForExplosionInArea(TestExplosionType,MinX,MaxX,MinY,MaxY,MinZ,MaxZ);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327cec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7fe334, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x327cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327cec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| MinX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| TestExplosionType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| MinY | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| MaxX | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| MinZ | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| MaxY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | float | 1 |
| TestExplosionType | typedef Int32 sdword | 1 |
| MinY | float | 1 |
| MaxX | float | 1 |
| MinZ | float | 1 |
| MaxY | float | 1 |
| MaxZ | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327ce0 | — |
| stmt_0 | StmtNode | call | 0x327cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7fe334, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327cec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327cec | (register, 0x4000, 1) = (ram, 0x7fe334, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x4000, 1) | (ram, 0x7fe334, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 1 | 0x327cec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327cec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ce0\n0x327cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327ce0 | 0x327cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327ce0\n0x327cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327ce0 | 0x327cef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | float |
| parameter | TestExplosionType | typedef Int32 sdword |
| parameter | MinY | float |
| parameter | MaxX | float |
| parameter | MinZ | float |
| parameter | MaxY | float |
| parameter | MaxZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fe334, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestForExplosionInArea["TestForExplosionInArea"]
    ProcessCommands800To899_caller["ProcessCommands800To899"]
    ProcessCommands800To899_caller --> TestForExplosionInArea
    TestForExplosionInArea_callee["TestForExplosionInArea"]
    TestForExplosionInArea -->|"call"| TestForExplosionInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands800To899` | `CRunningScript` | `0x511f20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestForExplosionInArea` | `CExplosion` | `0x7fe334` | `0x327cec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x512b18` | CRunningScript::ProcessCommands800To899 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CExplosion::TestForExplosionInArea | CExplosion | DATA | Yes | Yes |

## Class Context: `CExplosion`

```mermaid
classDiagram
    class CExplosion {
        eExplosionType m_eExplosionType
        CVector m_vecExplosionPosition
        float m_fExplosionRadius
        float m_fExplosionPropagationRate
        CEntity * m_pEntExplosionOwner
        AddExplosion()
        Update()
        RemoveAllExplosionsInArea()
        Initialise()
        Shutdown()
    }
    note "No inheritance relations found"
```

