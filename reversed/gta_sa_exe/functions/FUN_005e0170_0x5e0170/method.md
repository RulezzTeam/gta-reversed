# Function: `FUN_005e0170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0170` |
| **Signature** | `undefined FUN_005e0170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5e0170\n0x5e0179"]
    BB1["Block 1\n0x5e017b\n0x5e017e"]
    BB2["Block 2\n0x5e0186\n0x5e0188"]
    BB3["Block 3\n0x5e0180\n0x5e0185"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0170 | 0x5e0179 | 0 | 2 |
| 1 | 0x5e017b | 0x5e017e | 1 | 2 |
| 2 | 0x5e0186 | 0x5e0188 | 2 | 0 |
| 3 | 0x5e0180 | 0x5e0185 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0170["FUN_005e0170"]
    FUN_004aef00_caller["FUN_004aef00"]
    FUN_004aef00_caller --> FUN_005e0170
    FUN_004b2580_caller["FUN_004b2580"]
    FUN_004b2580_caller --> FUN_005e0170
    FUN_00595290_caller["FUN_00595290"]
    FUN_00595290_caller --> FUN_005e0170
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_005e0170
    FUN_004f5080_caller["FUN_004f5080"]
    FUN_004f5080_caller --> FUN_005e0170
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005e0170
    FUN_0061e200_caller["FUN_0061e200"]
    FUN_0061e200_caller --> FUN_005e0170
    FUN_004b5470_caller["FUN_004b5470"]
    FUN_004b5470_caller --> FUN_005e0170
    FUN_004aec00_caller["FUN_004aec00"]
    FUN_004aec00_caller --> FUN_005e0170
    FUN_004b1a00_caller["FUN_004b1a00"]
    FUN_004b1a00_caller --> FUN_005e0170
    FUN_00566da0_caller["FUN_00566da0"]
    FUN_00566da0_caller --> FUN_005e0170
    FUN_004b2cd0_caller["FUN_004b2cd0"]
    FUN_004b2cd0_caller --> FUN_005e0170
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_005e0170
    FUN_004b4ee0_caller["FUN_004b4ee0"]
    FUN_004b4ee0_caller --> FUN_005e0170
    FUN_005fba60_caller["FUN_005fba60"]
    FUN_005fba60_caller --> FUN_005e0170
    FUN_004ad3a0_caller["FUN_004ad3a0"]
    FUN_004ad3a0_caller --> FUN_005e0170
    FUN_004b0af0_caller["FUN_004b0af0"]
    FUN_004b0af0_caller --> FUN_005e0170
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004aef00` | `—` | `0x4aef00` |
| `FUN_004b2580` | `—` | `0x4b2580` |
| `FUN_00595290` | `—` | `0x595290` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_004f5080` | `—` | `0x4f5080` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0061e200` | `—` | `0x61e200` |
| `FUN_004b5470` | `—` | `0x4b5470` |
| `FUN_004aec00` | `—` | `0x4aec00` |
| `FUN_004b1a00` | `—` | `0x4b1a00` |
| `FUN_00566da0` | `—` | `0x566da0` |
| `FUN_004b2cd0` | `—` | `0x4b2cd0` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_004b4ee0` | `—` | `0x4b4ee0` |
| `FUN_005fba60` | `—` | `0x5fba60` |
| `FUN_004ad3a0` | `—` | `0x4ad3a0` |
| `FUN_004b0af0` | `—` | `0x4b0af0` |
| `FUN_0061d6f0` | `—` | `0x61d6f0` |
| `FUN_004ad070` | `—` | `0x4ad070` |
| `FUN_005625f0` | `—` | `0x5625f0` |
| `FUN_0060c5f0` | `—` | `0x60c5f0` |
| `FUN_005faa57` | `—` | `0x5faa57` |
| `FUN_004b1700` | `—` | `0x4b1700` |
| `FUN_00606580` | `—` | `0x606580` |
| `FUN_00457410` | `—` | `0x457410` |
| `FUN_004af100` | `—` | `0x4af100` |
| `FUN_00622cd5` | `—` | `0x622cd5` |
| `FUN_005fff30` | `—` | `0x5fff30` |
| `FUN_004afa30` | `—` | `0x4afa30` |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_004b11d0` | `—` | `0x4b11d0` |
| `FUN_00603a30` | `—` | `0x603a30` |
| `FUN_00562b15` | `—` | `0x562b15` |
| `FUN_00566ee0` | `—` | `0x566ee0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_004b1640` | `—` | `0x4b1640` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_00607a90` | `—` | `0x607a90` |
| `FUN_0053a570` | `—` | `0x53a570` |
| `FUN_004b4950` | `—` | `0x4b4950` |
| `FUN_00502280` | `—` | `0x502280` |
| `FUN_004b1f90` | `—` | `0x4b1f90` |
| `FUN_004b13d0` | `—` | `0x4b13d0` |
| `FUN_00608260` | `—` | `0x608260` |
| `FUN_004b1050` | `—` | `0x4b1050` |
| `FUN_00624726` | `—` | `0x624726` |
| `FUN_004b1680` | `—` | `0x4b1680` |
| `FUN_0061cba0` | `—` | `0x61cba0` |
| `FUN_004b16c0` | `—` | `0x4b16c0` |
| `FUN_004b1330` | `—` | `0x4b1330` |
| `FUN_0072dec0` | `—` | `0x72dec0` |
| `FUN_00622cc0` | `—` | `0x622cc0` |
| `FUN_004b35a0` | `—` | `0x4b35a0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_005ffe60` | `—` | `0x5ffe60` |
| `FUN_004ae2d0` | `—` | `0x4ae2d0` |
| `FUN_00618800` | `—` | `0x618800` |
| `FUN_004afee0` | `—` | `0x4afee0` |
| `FUN_004ace30` | `—` | `0x4ace30` |
| `FUN_004b1db0` | `—` | `0x4b1db0` |
| `FUN_005f7ad0` | `—` | `0x5f7ad0` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_004b1860` | `—` | `0x4b1860` |
| `FUN_004aedc0` | `—` | `0x4aedc0` |
| `FUN_004b0ab0` | `—` | `0x4b0ab0` |
| `FUN_00622450` | `—` | `0x622450` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00622d50` | `—` | `0x622d50` |
| `FUN_00609590` | `—` | `0x609590` |
| `FUN_004e6550` | `—` | `0x4e6550` |
| `FUN_0069c850` | `—` | `0x69c850` |

## Reference Graph

**Incoming:** 119 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x567072` | FUN_00566ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5952d4` | FUN_00595290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61881f` | FUN_00618800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fba6e` | FUN_005fba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e66a7` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c018d` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b35c5` | FUN_004b35a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562639` | FUN_005625f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a675` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5faa9c` | FUN_005faa57 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608282` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe6a` | FUN_005ffe60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6081bd` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606645` | FUN_00606580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fff4f` | FUN_005fff30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603a3a` | FUN_00603a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607ad9` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad092` | FUN_004ad070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad3a7` | FUN_004ad3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aedc7` | FUN_004aedc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef0b` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aef23` | FUN_004aef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af107` | FUN_004af100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa58` | FUN_004afa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa64` | FUN_004afa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0add` | FUN_004b0ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0af7` | FUN_004b0af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b166d` | FUN_004b1640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b16ad` | FUN_004b1680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b16ed` | FUN_004b16c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b172d` | FUN_004b1700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1872` | FUN_004b1860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1881` | FUN_004b1860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2d9a` | FUN_004b2cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562b8d` | FUN_00562b15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2eed` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b54d4` | FUN_004b5470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f51a2` | FUN_004f5080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53a671` | FUN_0053a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c698` | FUN_0060c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6242cb` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cfda` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d01e` | FUN_0061cba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d780` | FUN_0061d6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224ee` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b84e` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8b6` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69c8e2` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ca83` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69caa0` | FUN_0069c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5022be` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6866` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e278` | FUN_0061e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acb1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ace5f` | FUN_004ace30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae2da` | FUN_004ae2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae474` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae80a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aea24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aec0a` | FUN_004aec00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aecc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af224` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af4bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af76a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc54` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afeea` | FUN_004afee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0c92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0e0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0e64` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0e84` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0ea4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b0ec4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b10b2` | FUN_004b1050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1337` | FUN_004b1330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b140c` | FUN_004b13d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1a0a` | FUN_004b1a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1c94` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1e0b` | FUN_004b1db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1fb4` | FUN_004b1f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2308` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2313` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2587` | FUN_004b2580 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b484f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4969` | FUN_004b4950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4f55` | FUN_004b4ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b500b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b513c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5258` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b689d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60edf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6248ed` | FUN_00624726 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622ce8` | FUN_00622cd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d1d` | FUN_00622cd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d3a` | FUN_00622cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622db6` | FUN_00622d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e8db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e983` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648970` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683502` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684959` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690de1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690fe0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6950bb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697ffa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c241` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690334` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6903c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7af7` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7b73` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7bec` | FUN_005f7ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6095f8` | FUN_00609590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ac19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563e65` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457803` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566e00` | FUN_00566da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72df20` | FUN_0072dec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f56d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b11e9` | FUN_004b11d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
