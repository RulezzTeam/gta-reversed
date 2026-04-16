# Function: `ReadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a710` |
| **Signature** | `bool8 ReadLine(u_native id, char * pLine, int32 maxLen)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a710` .. `0x31a71f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a710
 * Signature: bool8 ReadLine(u_native id, char * pLine, int32 maxLen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadLine @ 0x54072c | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

bool8 ReadLine(u_native id,char *pLine,int32 maxLen)

{
  bool8 bVar1;
  
  bVar1 = ReadLine(id,pLine,maxLen);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a71c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x54072c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a71c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| maxLen | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| pLine | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| id | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| maxLen | typedef int32 sdword | 1 |
| pLine | char * | 1 |
| id | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a710 | — |
| stmt_0 | StmtNode | call | 0x31a71c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x54072c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a71c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a71c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a71c | (register, 0x4000, 1) = (ram, 0x54072c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 1) | (ram, 0x54072c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a71c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a71c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a710\n0x31a71c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a710 | 0x31a71c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a710\n0x31a71f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a710 | 0x31a71f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | maxLen | typedef int32 sdword |
| parameter | pLine | char * |
| parameter | id | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54072c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadLine["ReadLine"]
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    Load_caller["Load"]
    Load_caller --> ReadLine
    LoadFxSystemBP_caller["LoadFxSystemBP"]
    LoadFxSystemBP_caller --> ReadLine
    ReadLine_callee["ReadLine"]
    ReadLine -->|"call"| ReadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxEmitterBP_c` | `0x659eec` |
| `Load` | `FxInterpInfoFloat_c` | `0x65ad7c` |
| `Load` | `FxPrimBP_c` | `0x659fb8` |
| `Load` | `FxInfoManager_c` | `0x65a3c8` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `Load` | `FxSystemBP_c` | `0x659940` |
| `Load` | `FxInterpInfo32_c` | `0x65b1d4` |
| `Load` | `FxInterpInfoU255_c` | `0x65afa4` |
| `Load` | `FxInterpInfo255_c` | `0x65b418` |
| `LoadFxSystemBP` | `FxManager_c` | `0x659890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadLine` | `—` | `0x54072c` | `0x31a71c` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659788` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659810` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659820` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6597c4` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659984` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65999c` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599c4` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6599f8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a28` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a54` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659a80` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ab0` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659aec` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659b38` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ba8` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659c0c` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659c90` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659cc0` | FxSystemBP_c::Load | FxSystemBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6598cc` | FxManager_c::LoadFxSystemBP | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f2c` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659f64` | FxEmitterBP_c::Load | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a000` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a024` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a04c` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a260` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a290` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2bc` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a2e0` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a304` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a338` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a364` | FxPrimBP_c::Load | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a410` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a420` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a4a8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a744` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a7c4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a7fc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a834` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a86c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8a4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a8dc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a914` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a94c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a984` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a9bc` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a9f4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa2c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa64` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aa9c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aad4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab0c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab44` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ab7c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abb4` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65abec` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac24` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ac5c` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65acb8` | FxInfoManager_c::Load | FxInfoManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65adf4` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae14` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae34` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ae60` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aed4` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65aef4` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65af28` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b01c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b03c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b05c` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b088` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b0f8` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b118` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b150` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b258` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b278` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b298` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b2c4` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b334` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b354` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b38c` | FxInterpInfo32_c::Load | FxInterpInfo32_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b490` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4b0` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4d0` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4fc` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b56c` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b58c` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b5c4` | FxInterpInfo255_c::Load | FxInterpInfo255_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | ReadLine | — | DATA | Yes | Yes |
