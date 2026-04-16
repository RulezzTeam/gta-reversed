# Function: `RegisterScriptRoadBlock`

> **Qualified Name:** `CRoadBlocks::RegisterScriptRoadBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3241a0` |
| **Signature** | `void RegisterScriptRoadBlock(CVector ArgCoors1, CVector ArgCoors2, bool bGangRoadBlock)` |
| **Return Type** | `void` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3241a0` .. `0x3241af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3241a0
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: void RegisterScriptRoadBlock(CVector ArgCoors1, CVector ArgCoors2, bool bGangRoadBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterScriptRoadBlock @ 0x4ef3c0 | CRoadBlocks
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
 * TYPE: bool | bool
 */

void CRoadBlocks::RegisterScriptRoadBlock(CVector ArgCoors1,CVector ArgCoors2,bool bGangRoadBlock)

{
  RegisterScriptRoadBlock(ArgCoors1,ArgCoors2,bGangRoadBlock);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3241ac` | **CALL** | `` | `(ram, 0x4ef3c0, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (regis...` | Direct function call |
| 1 | `0x3241ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArgCoors1 | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bGangRoadBlock | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| ArgCoors2 | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArgCoors1 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bGangRoadBlock | bool | 1 |
| ArgCoors2 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3241a0 | — |
| stmt_0 | StmtNode | call | 0x3241ac | 0 |
| expr_1 | ExprNode | None (ram, 0x4ef3c0, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register... | — | — |
| stmt_2 | StmtNode | return | 0x3241ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3241ac | (ram, 0x4ef3c0, 8)((VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (register, 0x4000, 1)) |  | (ram, 0x4ef3c0, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (reg... | inferred |
| 1 | 0x3241ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241a0\n0x3241ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3241a0 | 0x3241ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241a0\n0x3241af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3241a0 | 0x3241af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArgCoors1 | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bGangRoadBlock | bool |
| parameter | ArgCoors2 | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ef3c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterScriptRoadBlock["RegisterScriptRoadBlock"]
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> RegisterScriptRoadBlock
    RegisterScriptRoadBlock_callee["RegisterScriptRoadBlock"]
    RegisterScriptRoadBlock -->|"call"| RegisterScriptRoadBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterScriptRoadBlock` | `CRoadBlocks` | `0x4ef3c0` | `0x3241ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51d07c` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CRoadBlocks::RegisterScriptRoadBlock | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

