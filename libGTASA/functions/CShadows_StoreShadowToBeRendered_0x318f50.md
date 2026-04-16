# Function: `StoreShadowToBeRendered`

> **Qualified Name:** `CShadows::StoreShadowToBeRendered`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f50` |
| **Signature** | `void StoreShadowToBeRendered(UInt8 Type, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f50` .. `0x318f5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f50
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void StoreShadowToBeRendered(UInt8 Type, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StoreShadowToBeRendered @ 0x7ddc0c | CShadows
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CShadows::StoreShadowToBeRendered
               (UInt8 Type,CVector *pCoors,float ForwardX,float ForwardY,float SideX,float SideY,
               Int16 Brightness,UInt8 Red,UInt8 Green,UInt8 Blue)

{
  StoreShadowToBeRendered(Type,pCoors,ForwardX,ForwardY,SideX,SideY,Brightness,Red,Green,Blue);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f5c` | **CALL** | `` | `(ram, 0x7ddc0c, 8), (register, 0x4000, 1), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x318f5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCoors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| ForwardY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| ForwardX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| SideY | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| SideX | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| Red | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| Brightness | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| Blue | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| Green | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCoors | CVector * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardY | float | 1 |
| ForwardX | float | 1 |
| SideY | float | 1 |
| SideX | float | 1 |
| Red | typedef UInt8 uchar | 1 |
| Brightness | typedef Int16 sword | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Green | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 10

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f50 | — |
| stmt_0 | StmtNode | call | 0x318f5c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ddc0c, 8), (register, 0x4000, 1), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x318f5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f5c | (ram, 0x7ddc0c, 8)((register, 0x4000, 1), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x4010, 2), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x7ddc0c, 8), (register, 0x4000, 1), (register, 0x4008, 8), (... | inferred |
| 1 | 0x318f5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f50\n0x318f5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f50 | 0x318f5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f50\n0x318f5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f50 | 0x318f5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCoors | CVector * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardY | float |
| parameter | ForwardX | float |
| parameter | SideY | float |
| parameter | SideX | float |
| parameter | Red | typedef UInt8 uchar |
| parameter | Brightness | typedef Int16 sword |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Green | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ddc0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StoreShadowToBeRendered["StoreShadowToBeRendered"]
    ProcessCommands300To399_caller["ProcessCommands300To399"]
    ProcessCommands300To399_caller --> StoreShadowToBeRendered
    StoreShadowToBeRendered_callee["StoreShadowToBeRendered"]
    StoreShadowToBeRendered -->|"call"| StoreShadowToBeRendered_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands300To399` | `CRunningScript` | `0x50d7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StoreShadowToBeRendered` | `CShadows` | `0x7ddc0c` | `0x318f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50e6c8` | CRunningScript::ProcessCommands300To399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CShadows::StoreShadowToBeRendered | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

