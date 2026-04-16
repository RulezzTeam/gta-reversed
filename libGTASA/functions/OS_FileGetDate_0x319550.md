# Function: `OS_FileGetDate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319550` |
| **Signature** | `OSDate OS_FileGetDate(OSFileDataArea area, char * filename)` |
| **Return Type** | `typedef OSDate long` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319550` .. `0x31955f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319550
 * Signature: OSDate OS_FileGetDate(OSFileDataArea area, char * filename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_FileGetDate @ 0x41ca7c | (global)
 * TYPE: typedef OSDate long | typedef OSDate long
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: char * | char
 */

OSDate OS_FileGetDate(OSFileDataArea area,char *filename)

{
  OSDate OVar1;
  
  OVar1 = OS_FileGetDate(area,filename);
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31955c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41ca7c, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31955c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| area | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| filename | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| filename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar1 | typedef OSDate long | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319550 | — |
| stmt_0 | StmtNode | call | 0x31955c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41ca7c, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31955c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31955c | (register, 0x4000, 8) = (ram, 0x41ca7c, 8)((register, 0x4000, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x41ca7c, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x31955c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319550\n0x31955c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319550 | 0x31955c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319550\n0x31955f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319550 | 0x31955f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41ca7c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileGetDate["OS_FileGetDate"]
    HasCPSave_caller["HasCPSave"]
    HasCPSave_caller --> OS_FileGetDate
    OS_FileGetDate_callee["OS_FileGetDate"]
    OS_FileGetDate -->|"call"| OS_FileGetDate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasCPSave` | `MainMenuScreen` | `0x45a680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_FileGetDate` | `—` | `0x41ca7c` | `0x31955c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45a6e0` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a704` | MainMenuScreen::HasCPSave | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | OS_FileGetDate | — | DATA | Yes | Yes |
