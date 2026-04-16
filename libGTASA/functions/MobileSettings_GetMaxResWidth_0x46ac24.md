# Function: `GetMaxResWidth`

> **Qualified Name:** `MobileSettings::GetMaxResWidth`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46ac24` |
| **Signature** | `int GetMaxResWidth(void)` |
| **Return Type** | `int` |
| **Namespace** | `MobileSettings` |
| **Class** | `MobileSettings` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x46ac24` .. `0x46ac27` |

## Function Metadata

**Comment:**

MobileSettings.cpp:546
DWARF DIE: 2efb9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46ac24
 * Qualified namespace: MobileSettings
 * Class / struct (namespace): MobileSettings
 * Signature: int GetMaxResWidth(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ScreenGetWidth @ 0x41e0b8 | (global)
 * TYPE: uint | uint
 */

/* MobileSettings.cpp:546
   DWARF DIE: 2efb9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int MobileSettings::GetMaxResWidth(void)

{
  uint uVar1;
  
  uVar1 = OS_ScreenGetWidth();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f29c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x41e0b8, 8)` | Direct function call |
| 1 | `0x32f29c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 12 | 13 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f290 | — |
| stmt_0 | StmtNode | call | 0x32f29c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x41e0b8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f29c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f29c | (register, 0x4000, 4) = (ram, 0x41e0b8, 8)() | (register, 0x4000, 4) | (ram, 0x41e0b8, 8) | inferred |
| 1 | 0x32f29c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f290\n0x46ac24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f290 | 0x46ac24 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46ac24\n0x46ac27"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46ac24 | 0x46ac27 | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41e0b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMaxResWidth["GetMaxResWidth"]
    GetMaxResWidth_caller["GetMaxResWidth"]
    GetMaxResWidth_caller --> GetMaxResWidth
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    GetMaxResWidth -->|"call"| OS_ScreenGetWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMaxResWidth` | `MobileSettings` | `0x327dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ScreenGetWidth` | `—` | `0x41e0b8` | `0x32f29c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f90` | — | — | DATA | No | Yes |
| `0x327dcc` | MobileSettings::GetMaxResWidth | MobileSettings | COMPUTED_CALL | Yes | Yes |
| `0x86f070` | — | — | INDIRECTION | No | Yes |
| `0x8a9688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32f290` | OS_ScreenGetWidth | MobileSettings::GetMaxResWidth | MobileSettings | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `MobileSettings`

```mermaid
classDiagram
    class MobileSettings {
        undefined ?
        IsFreeAimMode()
        IsLockOnMode()
        GetMaxResWidth()
        LoadFromFile()
        SaveToFile()
    }
    note "No inheritance relations found"
```

