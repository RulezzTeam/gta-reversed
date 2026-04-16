# Function: `IsTouchDown`

> **Qualified Name:** `CTouchInterface::IsTouchDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f9a4` |
| **Signature** | `bool IsTouchDown(int nTouchIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x46f9a4` .. `0x46f9c7` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2013
DWARF DIE: 2fe344
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f9a4
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: bool IsTouchDown(int nTouchIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetButton @ 0x323e50 | (global)
 * TYPE: OSPointerState | OSPointerState
 * TYPE: int | int
 */

/* TouchInterface.cpp:2013
   DWARF DIE: 2fe344
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTouchInterface::IsTouchDown(int nTouchIndex)

{
  OSPointerState OVar1;
  
                    /* Unresolved local var: OSPointerState state@[???] */
  OVar1 = LIB_PointerGetButton(nTouchIndex,0);
  return (OVar1 | OSPS_ButtonUp) == OSPS_ButtonDown;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f9b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323e50, 8), (register, 0x4000, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x46f9b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise OR |
| 2 | `0x46f9b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 3 | `0x46f9c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x46f9c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 4) | ? | — | 10 | 11 | 1 |
| nTouchIndex | (register, 0x4000, 4) | ? | — | 10 | 10 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nTouchIndex | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f9a4 | — |
| stmt_0 | StmtNode | call | 0x46f9b0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x323e50, 8), (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f9b4 | 1 |
| expr_3 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46f9b8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | return | 0x46f9c4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x46f9c4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f9b0 | (register, 0x4000, 4) = (ram, 0x323e50, 8)((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x323e50, 8), (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x46f9b4 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 2 | 0x46f9b8 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x46f9c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x46f9c4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9a4\n0x46f9c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f9a4 | 0x46f9c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9a4\n0x46f9c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f9a4 | 0x46f9c7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nTouchIndex | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323e50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTouchDown["IsTouchDown"]
    IsTouchDown_caller["IsTouchDown"]
    IsTouchDown_caller --> IsTouchDown
    LIB_PointerGetButton_callee["LIB_PointerGetButton"]
    IsTouchDown -->|"call"| LIB_PointerGetButton_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetButton` | `—` | `0x323e50` | `0x46f9b0` | No | Yes | LIB_PointerGetButton |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e8b8` | — | — | DATA | No | Yes |
| `0x31b01c` | CTouchInterface::IsTouchDown | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1b8` | — | — | INDIRECTION | No | Yes |
| `0x8a9c08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTouchInterface::IsTouchDown | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

