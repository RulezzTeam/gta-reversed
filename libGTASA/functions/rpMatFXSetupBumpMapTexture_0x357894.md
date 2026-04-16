# Function: `_rpMatFXSetupBumpMapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357894` |
| **Signature** | `RwTexture * _rpMatFXSetupBumpMapTexture(RwTexture * baseTexture, RwTexture * effectTexture)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x357894` .. `0x357897` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:301
DWARF DIE: 75992
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357894
 * Signature: RwTexture * _rpMatFXSetupBumpMapTexture(RwTexture * baseTexture, RwTexture * effectTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXTextureMaskCreate @ 0x3598cc | (global)
 * TYPE: RwTexture * | RwTexture
 */

/* effectPipesMBR.cpp:301
   DWARF DIE: 75992
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwTexture * _rpMatFXSetupBumpMapTexture(RwTexture *baseTexture,RwTexture *effectTexture)

{
  RwTexture *pRVar1;
  
  pRVar1 = _rpMatFXTextureMaskCreate(baseTexture,effectTexture);
  return pRVar1;
                    /* Unresolved local var: RwTexture * texture@[???] */
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31eefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31eefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| baseTexture | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |
| effectTexture | (register, 0x4008, 8) | ? | — | 12 | 12 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 12 | 13 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| baseTexture | RwTexture * | 1 |
| effectTexture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| baseTexture | RwTexture * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31eef0 | — |
| stmt_0 | StmtNode | call | 0x31eefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31eefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31eefc | (register, 0x4000, 8) = (ram, 0x3598cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3598cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31eefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31eef0\n0x357894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31eef0 | 0x357894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x357894\n0x357897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357894 | 0x357897 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | baseTexture | RwTexture * |
| parameter | effectTexture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3598cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXSetupBumpMapTexture["_rpMatFXSetupBumpMapTexture"]
    _rpMatFXSetupBumpMapTexture_caller["_rpMatFXSetupBumpMapTexture"]
    _rpMatFXSetupBumpMapTexture_caller --> _rpMatFXSetupBumpMapTexture
    _rpMatFXTextureMaskCreate_callee["_rpMatFXTextureMaskCreate"]
    _rpMatFXSetupBumpMapTexture -->|"call"| _rpMatFXTextureMaskCreate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXSetupBumpMapTexture` | `—` | `0x31de30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXTextureMaskCreate` | `—` | `0x3598cc` | `0x31eefc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ffc8` | — | — | DATA | No | Yes |
| `0x31de3c` | _rpMatFXSetupBumpMapTexture | — | COMPUTED_CALL | Yes | Yes |
| `0x867b58` | — | — | INDIRECTION | No | Yes |
| `0x88b908` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x31eef0` | _rpMatFXTextureMaskCreate | _rpMatFXSetupBumpMapTexture | — | UNCONDITIONAL_JUMP | No | Yes |
