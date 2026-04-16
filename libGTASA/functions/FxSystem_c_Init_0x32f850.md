# Function: `Init`

> **Qualified Name:** `FxSystem_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f850` |
| **Signature** | `bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystem_c` |
| **Class** | `FxSystem_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f850` .. `0x32f85f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f850
 * Qualified namespace: FxSystem_c
 * Class / struct (namespace): FxSystem_c
 * Signature: bool8 Init(FxSystem_c * this, FxSystemBP_c * fxSysBPPtr, RwMatrix * offsetMat, RwMatrix * parentMat)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x53f72c | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

bool8 __thiscall
FxSystem_c::Init(FxSystem_c *this,FxSystemBP_c *fxSysBPPtr,RwMatrix *offsetMat,RwMatrix *parentMat)

{
  bool8 bVar1;
  
  bVar1 = Init(this,fxSysBPPtr,offsetMat,parentMat);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f85c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x53f72c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32f85c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32f85c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| offsetMat | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fxSysBPPtr | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| parentMat | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| offsetMat | RwMatrix * | 1 |
| fxSysBPPtr | FxSystemBP_c * | 1 |
| parentMat | RwMatrix * | 1 |
| this | FxSystem_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f850 | — |
| stmt_0 | StmtNode | call | 0x32f85c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x53f72c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32f85c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32f85c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f85c | (register, 0x4000, 1) = (ram, 0x53f72c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x53f72c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32f85c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32f85c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f850\n0x32f85c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f850 | 0x32f85c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f850\n0x32f85f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f850 | 0x32f85f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | offsetMat | RwMatrix * |
| parameter | fxSysBPPtr | FxSystemBP_c * |
| parameter | parentMat | RwMatrix * |
| parameter | this | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53f72c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> Init
    CreateFxSystem_caller["CreateFxSystem"]
    CreateFxSystem_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x53e5d4` |
| `CreateFxSystem` | `FxManager_c` | `0x53e3a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `FxSystem_c` | `0x53f72c` | `0x32f85c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e40c` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e6b4` | FxManager_c::CreateFxSystem | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxSystem_c::Init | FxSystem_c | DATA | Yes | Yes |

## Class Context: `FxSystem_c`

```mermaid
classDiagram
    class FxSystem_c {
        ListItem_c super_ListItem_c
        FxSystemBP_c * m_bpPtr
        RwMatrix * m_parentMat
        CEntity * m_pEntity
        RwMatrix m_offsetMat
        SetMustCreatePrts()
        Exit()
        ~FxSystem_c()
        SetMatrix()
        Play()
    }
    note "No inheritance relations found"
```

