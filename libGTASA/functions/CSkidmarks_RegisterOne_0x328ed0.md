# Function: `RegisterOne`

> **Qualified Name:** `CSkidmarks::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328ed0` |
| **Signature** | `void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, eSkidmarkType Type, bool * pBloody, float Width)` |
| **Return Type** | `void` |
| **Namespace** | `CSkidmarks` |
| **Class** | `CSkidmarks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328ed0` .. `0x328edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328ed0
 * Qualified namespace: CSkidmarks
 * Class / struct (namespace): CSkidmarks
 * Signature: void RegisterOne(UInt32 ID, CVector * Coors, float CarFrontX, float CarFrontY, eSkidmarkType Type, bool * pBloody, float Width)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterOne @ 0x7e333c | CSkidmarks
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: eSkidmarkType | eSkidmarkType
 * TYPE: bool * | bool
 */

void CSkidmarks::RegisterOne
               (UInt32 ID,CVector *Coors,float CarFrontX,float CarFrontY,eSkidmarkType Type,
               bool *pBloody,float Width)

{
  RegisterOne(ID,Coors,CarFrontX,CarFrontY,Type,pBloody,Width);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328edc` | **CALL** | `` | `(ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x328edc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| CarFrontX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| CarFrontY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Width | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| pBloody | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef UInt32 dword | 1 |
| CarFrontX | float | 1 |
| Coors | CVector * | 1 |
| Type | eSkidmarkType | 1 |
| CarFrontY | float | 1 |
| Width | float | 1 |
| pBloody | bool * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328ed0 | — |
| stmt_0 | StmtNode | call | 0x328edc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328edc | (ram, 0x7e333c, 8)((register, 0x4000, 4), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x5040, 4)) |  | (ram, 0x7e333c, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 1 | 0x328edc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ed0\n0x328edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328ed0 | 0x328edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328ed0\n0x328edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328ed0 | 0x328edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef UInt32 dword |
| parameter | CarFrontX | float |
| parameter | Coors | CVector * |
| parameter | Type | eSkidmarkType |
| parameter | CarFrontY | float |
| parameter | Width | float |
| parameter | pBloody | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e333c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    AddSingleWheelParticles_caller["AddSingleWheelParticles"]
    AddSingleWheelParticles_caller --> RegisterOne
    RegisterOne_callee["RegisterOne"]
    RegisterOne -->|"call"| RegisterOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddSingleWheelParticles` | `CVehicle` | `0x7aef8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterOne` | `CSkidmarks` | `0x7e333c` | `0x328edc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7af96c` | CVehicle::AddSingleWheelParticles | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CSkidmarks::RegisterOne | CSkidmarks | DATA | Yes | Yes |

## Class Context: `CSkidmarks`

```mermaid
classDiagram
    class CSkidmarks {
        undefined ?
        Render()
        Shutdown()
        RegisterOne()
        Update()
        Init()
    }
    note "No inheritance relations found"
```

