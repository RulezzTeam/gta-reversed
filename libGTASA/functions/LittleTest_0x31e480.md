# Function: `LittleTest`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e480` |
| **Signature** | `void LittleTest(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e480` .. `0x31e48f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e480
 * Signature: void LittleTest(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LittleTest @ 0x5e0224 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LittleTest(void)

{
  LittleTest();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e48c` | **CALL** | `` | `(ram, 0x5e0224, 8)` | Direct function call |
| 1 | `0x31e48c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e480 | — |
| stmt_0 | StmtNode | call | 0x31e48c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0224, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e48c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e48c | (ram, 0x5e0224, 8)() |  | (ram, 0x5e0224, 8) | inferred |
| 1 | 0x31e48c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e480\n0x31e48c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e480 | 0x31e48c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e480\n0x31e48f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e480 | 0x31e48f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0224, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LittleTest["LittleTest"]
    RenderBoatWakes_caller["RenderBoatWakes"]
    RenderBoatWakes_caller --> LittleTest
    RenderLineWithClipping_caller["RenderLineWithClipping"]
    RenderLineWithClipping_caller --> LittleTest
    Render_caller["Render"]
    Render_caller --> LittleTest
    RenderFlatWaterTriangle_OneLayer_caller["RenderFlatWaterTriangle_OneLayer"]
    RenderFlatWaterTriangle_OneLayer_caller --> LittleTest
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> LittleTest
    RenderHighDetailWaterRectangle_OneLayer_caller["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle_OneLayer_caller --> LittleTest
    RenderFlatWaterRectangle_OneLayer_caller["RenderFlatWaterRectangle_OneLayer"]
    RenderFlatWaterRectangle_OneLayer_caller --> LittleTest
    Render_caller["Render"]
    Render_caller --> LittleTest
    Render_caller["Render"]
    Render_caller --> LittleTest
    RenderOutGeometryBuffer_caller["RenderOutGeometryBuffer"]
    RenderOutGeometryBuffer_caller --> LittleTest
    RenderAndEmptyRenderBuffer_caller["RenderAndEmptyRenderBuffer"]
    RenderAndEmptyRenderBuffer_caller --> LittleTest
    RenderOutGeometryBufferForReflections_caller["RenderOutGeometryBufferForReflections"]
    RenderOutGeometryBufferForReflections_caller --> LittleTest
    RenderHighDetailWaterTriangle_OneLayer_caller["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle_OneLayer_caller --> LittleTest
    RenderWakeSegment_caller["RenderWakeSegment"]
    RenderWakeSegment_caller --> LittleTest
    Render_caller["Render"]
    Render_caller --> LittleTest
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> LittleTest
    RenderLineNoClipping_caller["RenderLineNoClipping"]
    RenderLineNoClipping_caller --> LittleTest
    LittleTest_callee["LittleTest"]
    LittleTest -->|"call"| LittleTest_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderBoatWakes` | `CWaterLevel` | `0x7bca80` |
| `RenderLineWithClipping` | `CLines` | `0x7d2a84` |
| `Render` | `CSkidmarks` | `0x7e2fb4` |
| `RenderFlatWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bde80` |
| `RenderOutGeometryBuffer` | `CShinyTexts` | `0x7e7104` |
| `RenderHighDetailWaterRectangle_OneLayer` | `CWaterLevel` | `0x7be780` |
| `RenderFlatWaterRectangle_OneLayer` | `CWaterLevel` | `0x7bf1ac` |
| `Render` | `CShinyTexts` | `0x7e54e8` |
| `Render` | `CRegisteredMotionBlurStreak` | `0x7e6790` |
| `RenderOutGeometryBuffer` | `CBrightLights` | `0x7e6fbc` |
| `RenderAndEmptyRenderBuffer` | `CWaterLevel` | `0x7bc678` |
| `RenderOutGeometryBufferForReflections` | `CCoronas` | `0x7c6880` |
| `RenderHighDetailWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bd704` |
| `RenderWakeSegment` | `CWaterLevel` | `0x7bfacc` |
| `Render` | `CBrightLights` | `0x7e6940` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `RenderLineNoClipping` | `CLines` | `0x7d2a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LittleTest` | `—` | `0x5e0224` | `0x31e48c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d2a44` | CLines::RenderLineNoClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc00c` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc520` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bcde4` | CWaterLevel::RenderBoatWakes | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd76c` | CWaterLevel::RenderHighDetailWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bdee4` | CWaterLevel::RenderFlatWaterTriangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be7f4` | CWaterLevel::RenderHighDetailWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf210` | CWaterLevel::RenderFlatWaterRectangle_OneLayer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfbbc` | CWaterLevel::RenderWakeSegment | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc694` | CWaterLevel::RenderAndEmptyRenderBuffer | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c689c` | CCoronas::RenderOutGeometryBufferForReflections | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2bf8` | CLines::RenderLineWithClipping | CLines | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3280` | CSkidmarks::Render | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55ac` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5624` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5794` | CShinyTexts::Render | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e68e0` | CRegisteredMotionBlurStreak::Render | CRegisteredMotionBlurStreak | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6a74` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6f3c` | CBrightLights::Render | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6fd8` | CBrightLights::RenderOutGeometryBuffer | CBrightLights | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7120` | CShinyTexts::RenderOutGeometryBuffer | CShinyTexts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | LittleTest | — | DATA | Yes | Yes |
