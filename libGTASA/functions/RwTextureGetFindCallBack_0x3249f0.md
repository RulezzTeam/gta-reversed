# Function: `RwTextureGetFindCallBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3249f0` |
| **Signature** | `RwTextureCallBackFind RwTextureGetFindCallBack(void)` |
| **Return Type** | `typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3249f0` .. `0x3249ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3249f0
 * Signature: RwTextureCallBackFind RwTextureGetFindCallBack(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureGetFindCallBack @ 0x373adc | (global)
 * TYPE: typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RwTextureCallBackFind RwTextureGetFindCallBack(void)

{
  RwTextureCallBackFind p_Var1;
  
  p_Var1 = RwTextureGetFindCallBack();
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3249fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x373adc, 8)` | Direct function call |
| 1 | `0x3249fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_Var1 | typedef RwTextureCallBackFind _func_RwTexture_ptr_RwChar_ptr * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3249f0 | — |
| stmt_0 | StmtNode | call | 0x3249fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x373adc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3249fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3249fc | (register, 0x4000, 8) = (ram, 0x373adc, 8)() | (register, 0x4000, 8) | (ram, 0x373adc, 8) | inferred |
| 1 | 0x3249fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249f0\n0x3249fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3249f0 | 0x3249fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3249f0\n0x3249ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3249f0 | 0x3249ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373adc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureGetFindCallBack["RwTextureGetFindCallBack"]
    UseCommonVehicleTexDicationary_caller["UseCommonVehicleTexDicationary"]
    UseCommonVehicleTexDicationary_caller --> RwTextureGetFindCallBack
    RwTextureGetFindCallBack_callee["RwTextureGetFindCallBack"]
    RwTextureGetFindCallBack -->|"call"| RwTextureGetFindCallBack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UseCommonVehicleTexDicationary` | `CVehicleModelInfo` | `0x55df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureGetFindCallBack` | `—` | `0x373adc` | `0x3249fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55df08` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RwTextureGetFindCallBack | — | DATA | Yes | Yes |
