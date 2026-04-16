# Function: `FUN_00681810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681810` |
| **Signature** | `undefined FUN_00681810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x681810\n0x681818"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681810 | 0x681818 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00681810["FUN_00681810"]
    FUN_006182f0_caller["FUN_006182f0"]
    FUN_006182f0_caller --> FUN_00681810
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_00681810
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_00681810
    FUN_004bc600_caller["FUN_004bc600"]
    FUN_004bc600_caller --> FUN_00681810
    FUN_006182b0_caller["FUN_006182b0"]
    FUN_006182b0_caller --> FUN_00681810
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00681810
    FUN_005a82c0_caller["FUN_005a82c0"]
    FUN_005a82c0_caller --> FUN_00681810
    FUN_006330b0_caller["FUN_006330b0"]
    FUN_006330b0_caller --> FUN_00681810
    FUN_00687f30_caller["FUN_00687f30"]
    FUN_00687f30_caller --> FUN_00681810
    FUN_00618b66_caller["FUN_00618b66"]
    FUN_00618b66_caller --> FUN_00681810
    FUN_00621100_caller["FUN_00621100"]
    FUN_00621100_caller --> FUN_00681810
    FUN_004b1050_caller["FUN_004b1050"]
    FUN_004b1050_caller --> FUN_00681810
    FUN_00600fb0_caller["FUN_00600fb0"]
    FUN_00600fb0_caller --> FUN_00681810
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00681810
    FUN_005f1c40_caller["FUN_005f1c40"]
    FUN_005f1c40_caller --> FUN_00681810
    FUN_00691320_caller["FUN_00691320"]
    FUN_00691320_caller --> FUN_00681810
    FUN_004bad50_caller["FUN_004bad50"]
    FUN_004bad50_caller --> FUN_00681810
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006182f0` | `—` | `0x6182f0` |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_006019b0` | `—` | `0x6019b0` |
| `FUN_004bc600` | `—` | `0x4bc600` |
| `FUN_006182b0` | `—` | `0x6182b0` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_005a82c0` | `—` | `0x5a82c0` |
| `FUN_006330b0` | `—` | `0x6330b0` |
| `FUN_00687f30` | `—` | `0x687f30` |
| `FUN_00618b66` | `—` | `0x618b66` |
| `FUN_00621100` | `—` | `0x621100` |
| `FUN_004b1050` | `—` | `0x4b1050` |
| `FUN_00600fb0` | `—` | `0x600fb0` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |
| `FUN_005f1c40` | `—` | `0x5f1c40` |
| `FUN_00691320` | `—` | `0x691320` |
| `FUN_004bad50` | `—` | `0x4bad50` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_004e3fba` | `—` | `0x4e3fba` |
| `FUN_006181aa` | `—` | `0x6181aa` |
| `FUN_00601390` | `—` | `0x601390` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_00601230` | `—` | `0x601230` |
| `FUN_00667ad0` | `—` | `0x667ad0` |
| `FUN_00667f20` | `—` | `0x667f20` |
| `FUN_006181d0` | `—` | `0x6181d0` |
| `FUN_0061f9b0` | `—` | `0x61f9b0` |
| `FUN_0066a850` | `—` | `0x66a850` |
| `FUN_00600f56` | `—` | `0x600f56` |
| `FUN_00618280` | `—` | `0x618280` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_00600f30` | `—` | `0x600f30` |
| `FUN_0065ca00` | `—` | `0x65ca00` |
| `FUN_00618330` | `—` | `0x618330` |
| `FUN_00600f70` | `—` | `0x600f70` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_0066ab40` | `—` | `0x66ab40` |
| `FUN_00600ff0` | `—` | `0x600ff0` |
| `FUN_00618970` | `—` | `0x618970` |
| `FUN_00609590` | `—` | `0x609590` |
| `FUN_006010a0` | `—` | `0x6010a0` |
| `FUN_00527fa0` | `—` | `0x527fa0` |
| `FUN_006188b0` | `—` | `0x6188b0` |
| `FUN_00601420` | `—` | `0x601420` |
| `FUN_004e3520` | `—` | `0x4e3520` |

## Reference Graph

**Incoming:** 158 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x528e26` | FUN_00527fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f38` | FUN_00600f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f45` | FUN_00600f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f5c` | FUN_00600f56 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600ff8` | FUN_00600ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601005` | FUN_00600ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60101c` | FUN_00600ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010a8` | FUN_006010a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010b5` | FUN_006010a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6010cc` | FUN_006010a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6015eb` | FUN_00601420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc66a` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc677` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc6d5` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc6fe` | FUN_004bc600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6189c2` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618a12` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61828f` | FUN_00618280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6188de` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a82df` | FUN_005a82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f78` | FUN_00600f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f85` | FUN_00600f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600f9c` | FUN_00600f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fb8` | FUN_00600fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fc5` | FUN_00600fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600fdc` | FUN_00600fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3fe2` | FUN_004e3fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3ff9` | FUN_004e3fba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf7c1` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f1c7b` | FUN_005f1c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6181af` | FUN_006181aa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bad81` | FUN_004bad50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a73` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60168e` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60169b` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6016b2` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601718` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6181df` | FUN_006181d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3655` | FUN_004e3520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3670` | FUN_004e3520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601251` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60125e` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601275` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601282` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60128f` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012a6` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6012fd` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60130a` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601321` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60132e` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60133b` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601352` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601369` | FUN_00601230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6182bf` | FUN_006182b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6182ff` | FUN_006182f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60139b` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013a8` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013db` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013e8` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6013ff` | FUN_00601390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x621129` | FUN_00621100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61833f` | FUN_00618330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ca15` | FUN_0065ca00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660158` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66abab` | FUN_0066ab40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c1a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685d13` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685eb9` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f3a` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685f65` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686100` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68615e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6867b5` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686e0f` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686eab` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686f08` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691336` | FUN_00691320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6943f6` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68633d` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6863e9` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686407` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686441` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6864be` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68655e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686572` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686590` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6865c4` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686602` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686684` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866a2` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6866e3` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b1099` | FUN_004b1050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5e75` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61de30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f595` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f9cf` | FUN_0061f9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fa32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb1b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61fb3c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625315` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62539c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6253b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6253e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a13d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a1a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a1c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62a2ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618b9e` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618bee` | FUN_00618b66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c709` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6330ea` | FUN_006330b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633134` | FUN_006330b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63314a` | FUN_006330b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65cabc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6607a6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660978` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662910` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6632ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667b1f` | FUN_00667ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663af8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663ccc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667f8b` | FUN_00667f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668b20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668b65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668c04` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668c24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x668c44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c145` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66de1d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66debf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a8bb` | FUN_0066a850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68583c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685876` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68589a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6858cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687f45` | FUN_00687f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691cda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693cb0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693cc4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693ce2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e61` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693e9b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694cd9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6095ed` | FUN_00609590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6019ca` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6019d7` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6019eb` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a02` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a0f` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a26` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a39` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a46` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a5d` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a6a` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a77` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601a8e` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
