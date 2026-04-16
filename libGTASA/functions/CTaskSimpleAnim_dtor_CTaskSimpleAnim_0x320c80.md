# Function: `~CTaskSimpleAnim`

> **Qualified Name:** `CTaskSimpleAnim::~CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c80` |
| **Signature** | `void ~CTaskSimpleAnim(CTaskSimpleAnim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c80` .. `0x320c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c80
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void ~CTaskSimpleAnim(CTaskSimpleAnim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleAnim @ 0x6d8e6c | CTaskSimpleAnim
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 */

void __thiscall CTaskSimpleAnim::~CTaskSimpleAnim(CTaskSimpleAnim *this)

{
  ~CTaskSimpleAnim(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c8c` | **CALL** | `` | `(ram, 0x6d8e6c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAnim * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c80 | — |
| stmt_0 | StmtNode | call | 0x320c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d8e6c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c8c | (ram, 0x6d8e6c, 8)((register, 0x4000, 8)) |  | (ram, 0x6d8e6c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c80\n0x320c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c80 | 0x320c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c80\n0x320c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c80 | 0x320c8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAnim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d8e6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleAnim["~CTaskSimpleAnim"]
    _CTaskSimpleLookAbout_caller["~CTaskSimpleLookAbout"]
    _CTaskSimpleLookAbout_caller --> _CTaskSimpleAnim
    _CTaskSimpleHailTaxiAndPause_caller["~CTaskSimpleHailTaxiAndPause"]
    _CTaskSimpleHailTaxiAndPause_caller --> _CTaskSimpleAnim
    _CTaskSimpleCower_caller["~CTaskSimpleCower"]
    _CTaskSimpleCower_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitFromBack_caller["~CTaskSimpleHitFromBack"]
    _CTaskSimpleHitFromBack_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitFromBehind_caller["~CTaskSimpleHitFromBehind"]
    _CTaskSimpleHitFromBehind_caller --> _CTaskSimpleAnim
    _CTaskSimpleChat_caller["~CTaskSimpleChat"]
    _CTaskSimpleChat_caller --> _CTaskSimpleAnim
    _CTaskSimpleDetonate_caller["~CTaskSimpleDetonate"]
    _CTaskSimpleDetonate_caller --> _CTaskSimpleAnim
    _CTaskSimpleAbseil_caller["~CTaskSimpleAbseil"]
    _CTaskSimpleAbseil_caller --> _CTaskSimpleAnim
    _CTaskSimpleSlideToCoord_caller["~CTaskSimpleSlideToCoord"]
    _CTaskSimpleSlideToCoord_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitFromFront_caller["~CTaskSimpleHitFromFront"]
    _CTaskSimpleHitFromFront_caller --> _CTaskSimpleAnim
    _CTaskSimpleUseAtm_caller["~CTaskSimpleUseAtm"]
    _CTaskSimpleUseAtm_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitByGunFromLeft_caller["~CTaskSimpleHitByGunFromLeft"]
    _CTaskSimpleHitByGunFromLeft_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitFromLeft_caller["~CTaskSimpleHitFromLeft"]
    _CTaskSimpleHitFromLeft_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitByGunFromRight_caller["~CTaskSimpleHitByGunFromRight"]
    _CTaskSimpleHitByGunFromRight_caller --> _CTaskSimpleAnim
    _CTaskSimpleHandsUp_caller["~CTaskSimpleHandsUp"]
    _CTaskSimpleHandsUp_caller --> _CTaskSimpleAnim
    _CTaskSimpleScratchHead_caller["~CTaskSimpleScratchHead"]
    _CTaskSimpleScratchHead_caller --> _CTaskSimpleAnim
    _CTaskSimpleHailTaxi_caller["~CTaskSimpleHailTaxi"]
    _CTaskSimpleHailTaxi_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitFromRight_caller["~CTaskSimpleHitFromRight"]
    _CTaskSimpleHitFromRight_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitWall_caller["~CTaskSimpleHitWall"]
    _CTaskSimpleHitWall_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitByGunFromRear_caller["~CTaskSimpleHitByGunFromRear"]
    _CTaskSimpleHitByGunFromRear_caller --> _CTaskSimpleAnim
    _CTaskSimpleHitByGunFromFront_caller["~CTaskSimpleHitByGunFromFront"]
    _CTaskSimpleHitByGunFromFront_caller --> _CTaskSimpleAnim
    _CTaskSimpleAnim_callee["~CTaskSimpleAnim"]
    _CTaskSimpleAnim -->|"call"| _CTaskSimpleAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskSimpleLookAbout` | `CTaskSimpleLookAbout` | `0x525188` |
| `~CTaskSimpleHailTaxiAndPause` | `CTaskSimpleHailTaxiAndPause` | `0x68b710` |
| `~CTaskSimpleCower` | `CTaskSimpleCower` | `0x524c90` |
| `~CTaskSimpleHitFromBack` | `CTaskSimpleHitFromBack` | `0x68b944` |
| `~CTaskSimpleHitFromBehind` | `CTaskSimpleHitFromBehind` | `0x68c850` |
| `~CTaskSimpleChat` | `CTaskSimpleChat` | `0x68c9fc` |
| `~CTaskSimpleDetonate` | `CTaskSimpleDetonate` | `0x68cc30` |
| `~CTaskSimpleAbseil` | `CTaskSimpleAbseil` | `0x68ce64` |
| `~CTaskSimpleSlideToCoord` | `CTaskSimpleSlideToCoord` | `0x73d6a0` |
| `~CTaskSimpleHitFromFront` | `CTaskSimpleHitFromFront` | `0x68baf0` |
| `~CTaskSimpleUseAtm` | `CTaskSimpleUseAtm` | `0x524f30` |
| `~CTaskSimpleHitByGunFromLeft` | `CTaskSimpleHitByGunFromLeft` | `0x68c34c` |
| `~CTaskSimpleHitFromLeft` | `CTaskSimpleHitFromLeft` | `0x68bc9c` |
| `~CTaskSimpleHitByGunFromRight` | `CTaskSimpleHitByGunFromRight` | `0x68c4f8` |
| `~CTaskSimpleHandsUp` | `CTaskSimpleHandsUp` | `0x524dc4` |
| `~CTaskSimpleScratchHead` | `CTaskSimpleScratchHead` | `0x52505c` |
| `~CTaskSimpleHailTaxi` | `CTaskSimpleHailTaxi` | `0x68b564` |
| `~CTaskSimpleHitFromRight` | `CTaskSimpleHitFromRight` | `0x68be48` |
| `~CTaskSimpleHitWall` | `CTaskSimpleHitWall` | `0x68c6a4` |
| `~CTaskSimpleHitByGunFromRear` | `CTaskSimpleHitByGunFromRear` | `0x68bff4` |
| `~CTaskSimpleHitByGunFromFront` | `CTaskSimpleHitByGunFromFront` | `0x68c1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x6d8e6c` | `0x320c8c` | No | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x524ca0` | CTaskSimpleCower::~CTaskSimpleCower | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524dd4` | CTaskSimpleHandsUp::~CTaskSimpleHandsUp | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524f40` | CTaskSimpleUseAtm::~CTaskSimpleUseAtm | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52506c` | CTaskSimpleScratchHead::~CTaskSimpleScratchHead | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525198` | CTaskSimpleLookAbout::~CTaskSimpleLookAbout | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b574` | CTaskSimpleHailTaxi::~CTaskSimpleHailTaxi | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b720` | CTaskSimpleHailTaxiAndPause::~CTaskSimpleHailTaxiAndPause | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b954` | CTaskSimpleHitFromBack::~CTaskSimpleHitFromBack | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bb00` | CTaskSimpleHitFromFront::~CTaskSimpleHitFromFront | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bcac` | CTaskSimpleHitFromLeft::~CTaskSimpleHitFromLeft | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68be58` | CTaskSimpleHitFromRight::~CTaskSimpleHitFromRight | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c004` | CTaskSimpleHitByGunFromRear::~CTaskSimpleHitByGunFromRear | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c1b0` | CTaskSimpleHitByGunFromFront::~CTaskSimpleHitByGunFromFront | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c35c` | CTaskSimpleHitByGunFromLeft::~CTaskSimpleHitByGunFromLeft | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c508` | CTaskSimpleHitByGunFromRight::~CTaskSimpleHitByGunFromRight | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c6b4` | CTaskSimpleHitWall::~CTaskSimpleHitWall | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c860` | CTaskSimpleHitFromBehind::~CTaskSimpleHitFromBehind | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ca0c` | CTaskSimpleChat::~CTaskSimpleChat | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cc40` | CTaskSimpleDetonate::~CTaskSimpleDetonate | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ce74` | CTaskSimpleAbseil::~CTaskSimpleAbseil | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d69c` | CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_JUMP | No | Yes |
| `0x73d6b0` | CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTaskSimpleAnim::~CTaskSimpleAnim | CTaskSimpleAnim | DATA | Yes | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`
