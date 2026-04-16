# Function: `Update`

> **Qualified Name:** `ButtonContainer<16>::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bcb0` |
| **Signature** | `bool Update(ButtonContainer<16> * this, bool clearInput)` |
| **Return Type** | `bool` |
| **Namespace** | `ButtonContainer<16>` |
| **Class** | `ButtonContainer<16>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bcb0` .. `0x32bcbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bcb0
 * Qualified namespace: ButtonContainer<16>
 * Class / struct (namespace): ButtonContainer<16>
 * Signature: bool Update(ButtonContainer<16> * this, bool clearInput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Update @ 0x436d78 | ButtonContainer<16>
 * TYPE: ButtonContainer<16> * | ButtonContainer<16>
 * TYPE: bool | bool
 */

bool __thiscall ButtonContainer<16>::Update(ButtonContainer<16> *this,bool clearInput)

{
  bool bVar1;
  
  bVar1 = Update(this,clearInput);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bcbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x436d78, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32bcbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32bcbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| clearInput | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ButtonContainer<16> * | 1 |
| clearInput | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bcb0 | — |
| stmt_0 | StmtNode | call | 0x32bcbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x436d78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bcbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32bcbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bcbc | (register, 0x4000, 1) = (ram, 0x436d78, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x436d78, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32bcbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32bcbc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcb0\n0x32bcbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bcb0 | 0x32bcbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bcb0\n0x32bcbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bcb0 | 0x32bcbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ButtonContainer<16> * |
| parameter | clearInput | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x436d78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    LIB_InputUpdate_caller["LIB_InputUpdate"]
    LIB_InputUpdate_caller --> Update
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LIB_InputUpdate` | `—` | `0x41e388` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Update` | `ButtonContainer<16>` | `0x436d78` | `0x32bcbc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41e474` | LIB_InputUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e480` | LIB_InputUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e48c` | LIB_InputUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e4a8` | LIB_InputUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | ButtonContainer<16>::Update | ButtonContainer<16> | DATA | Yes | Yes |

## Class Context: `ButtonContainer<16>`

```mermaid
classDiagram
    class ButtonContainer_16_ {
        OSPointerState[16] curState
        int curX
        int curY
        float curForce
        int systemX
        Update()
        Update()
    }
    note "No inheritance relations found"
```

