# Function: `RwTextureSetFindCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331970` |
| **Signature** | `RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331970` .. `0x33197f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331970
 * Signature: RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureSetFindCallBack @ 0x373ab4 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr
 */

RwBool RwTextureSetFindCallBack(RwTextureCallBackFind callBack)

{
  RwBool RVar1;
  
  RVar1 = RwTextureSetFindCallBack(callBack);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33197c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373ab4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33197c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x33197c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| callBack | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| callBack | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331970 | — |
| stmt_0 | StmtNode | call | 0x33197c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373ab4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33197c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x33197c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33197c | (register, 0x4000, 4) = (ram, 0x373ab4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373ab4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33197c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x33197c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331970\n0x33197c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331970 | 0x33197c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331970\n0x33197f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331970 | 0x33197f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | callBack | typedef RwTextureCallBackFind _func_R... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373ab4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureSetFindCallBack["RwTextureSetFindCallBack"]
    StopUsingCommonVehicleTexDicationary_caller["StopUsingCommonVehicleTexDicationary"]
    StopUsingCommonVehicleTexDicationary_caller --> RwTextureSetFindCallBack
    Initialise_caller["Initialise"]
    Initialise_caller --> RwTextureSetFindCallBack
    UseCommonVehicleTexDicationary_caller["UseCommonVehicleTexDicationary"]
    UseCommonVehicleTexDicationary_caller --> RwTextureSetFindCallBack
    RwTextureSetFindCallBack_callee["RwTextureSetFindCallBack"]
    RwTextureSetFindCallBack -->|"call"| RwTextureSetFindCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopUsingCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x55df28` |
| `Initialise` | `CTxdStore` | `0x7f8928` |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x55df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureSetFindCallBack` | `—` | `0x373ab4` | `0x33197c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55df3c` | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8a4c` | CTxdStore::Initialise | CTxdStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55df24` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RwTextureSetFindCallBack | — | DATA | Yes | Yes |
