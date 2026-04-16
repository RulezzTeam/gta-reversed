# Function: `RegisterStreak`

> **Qualified Name:** `CMotionBlurStreaks::RegisterStreak`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dbb0` |
| **Signature** | `void RegisterStreak(u_native ID, UInt8 R, UInt8 G, UInt8 B, UInt8 A, CVector FirstPoint, CVector SecondPoint)` |
| **Return Type** | `void` |
| **Namespace** | `CMotionBlurStreaks` |
| **Class** | `CMotionBlurStreaks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dbb0` .. `0x32dbbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dbb0
 * Qualified namespace: CMotionBlurStreaks
 * Class / struct (namespace): CMotionBlurStreaks
 * Signature: void RegisterStreak(u_native ID, UInt8 R, UInt8 G, UInt8 B, UInt8 A, CVector FirstPoint, CVector SecondPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterStreak @ 0x7e4978 | CMotionBlurStreaks
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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

void CMotionBlurStreaks::RegisterStreak
               (u_native ID,UInt8 R,UInt8 G,UInt8 B,UInt8 A,CVector FirstPoint,CVector SecondPoint)

{
  RegisterStreak(ID,R,G,B,A,FirstPoint,SecondPoint);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dbbc` | **CALL** | `` | `(ram, 0x7e4978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32dbbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ID | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| G | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| R | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| A | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| B | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| SecondPoint | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| FirstPoint | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ID | typedef u_native ulong | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| A | typedef UInt8 uchar | 1 |
| B | typedef UInt8 uchar | 1 |
| SecondPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| FirstPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dbb0 | — |
| stmt_0 | StmtNode | call | 0x32dbbc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e4978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32dbbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dbbc | (ram, 0x7e4978, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x7e4978, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32dbbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbb0\n0x32dbbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dbb0 | 0x32dbbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbb0\n0x32dbbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dbb0 | 0x32dbbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ID | typedef u_native ulong |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | A | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | SecondPoint | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | FirstPoint | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e4978, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterStreak["RegisterStreak"]
    PreRender_caller["PreRender"]
    PreRender_caller --> RegisterStreak
    PreRender_caller["PreRender"]
    PreRender_caller --> RegisterStreak
    RegisterStreak_callee["RegisterStreak"]
    RegisterStreak -->|"call"| RegisterStreak_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CPlane` | `0x79aa14` |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterStreak` | `CMotionBlurStreaks` | `0x7e4978` | `0x32dbbc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc6d4` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bbd0` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79bc3c` | CPlane::PreRender | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CMotionBlurStreaks::RegisterStreak | CMotionBlurStreaks | DATA | Yes | Yes |

## Class Context: `CMotionBlurStreaks`

```mermaid
classDiagram
    class CMotionBlurStreaks {
        undefined ?
        RegisterStreak()
        Init()
        RegisterStreak()
        Update()
        Render()
    }
    note "No inheritance relations found"
```

